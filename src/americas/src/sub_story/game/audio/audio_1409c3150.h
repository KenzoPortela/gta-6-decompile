#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

#define FD_SLOTS_class_14668b010 FD_SLOTS_class_14668a620 \
    fn_t vf19; \
    fn_t vf20;
struct class_14668b010_vtbl { FD_SLOTS_class_14668b010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b010_vtbl) == 168, "");
#define FD_FIELDS_class_14668b010 FD_FIELDS_class_14668a620 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x55[103]; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            uint8_t _pad_0xc0[112]; \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            union { uint32_t f0x134_32; float f0x134_f32; }; \
            uint8_t f0x138_8; \
            uint8_t _pad_0x139[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x55[219]; \
            uint64_t f0x130_64; \
        }; \
    };
struct class_14668b010 { union { struct class_14668b010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b010 
#ifdef __cplusplus
float vf7(); int8_t vf1(); int8_t vf5(); int8_t vf6(); struct class_14668b010 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668b010 * deleting_dtor(uint32_t a2); uint128_t vf0(); uint64_t vf15(void *a2); uint64_t vf16(void *a2); uint64_t vf19(uint32_t a2, uint32_t a3); uint64_t vf20(uint32_t a2, uint32_t a3); void vf12(struct s_140003340_34 *a2, struct s_140005030_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b010) == 320, "");

struct class_14668b010;


#ifdef __cplusplus
}
#endif
