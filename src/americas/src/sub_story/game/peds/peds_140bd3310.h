#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#define s_140bd3320_1 s_1406f8640_33

#define FD_SLOTS_class_1463093a0 FD_SLOTS_class_14630aa00
struct class_1463093a0_vtbl { FD_SLOTS_class_1463093a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463093a0_vtbl) == 224, "");
#define FD_FIELDS_class_1463093a0 FD_FIELDS_class_14630aa00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd19c[260]; \
            uint32_t f0xd2a0_32; \
            uint32_t f0xd2a4_32; \
            uint8_t _pad_0xd2a8[8]; \
            uint64_t f0xd2b0_64;  \
            uint8_t _pad_0xd2b8[1672]; \
            uint16_t f0xd940_16; \
            uint16_t f0xd942_16; \
            uint16_t f0xd944_16; \
            uint16_t f0xd946_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd19c[1956]; \
            uint32_t f0xd940_32; \
            uint32_t f0xd944_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xd19c[1956]; \
            uint64_t f0xd940_64; \
        }; \
    };
struct class_1463093a0 { union { struct class_1463093a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463093a0 
#ifdef __cplusplus
struct class_1463093a0 * deleting_dtor(uint32_t a2); uint64_t vf12(void *a2); uint64_t vf13(struct s_1400189b0_35 *a2, uint8_t a3); uint64_t vf15(struct s_141876350_1 *a2); uint64_t vf21(uint32_t a2); uint64_t vf27(); void * vf23(); void vf1(); void vf16(struct s_1406710f0_33 *a2); void vf26(uint32_t a2); void vf3(); void vf4(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463093a0) == 55624, "");

struct class_14618c2a0;
struct class_146309280;
struct s_1406f8640_33;


#ifdef __cplusplus
}
#endif
