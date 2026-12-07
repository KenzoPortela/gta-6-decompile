#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dbf30_32 s_140001550_32
#define s_1448dbf30_33 s_140003a10_33
#define s_1448dbf30_34 s_140003fc0_33
#define s_1448dbf30_35 s_140003a10_33

#define FD_SLOTS_class_14669d700 FD_SLOTS_class_146695010
struct class_14669d700_vtbl { FD_SLOTS_class_14669d700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669d700_vtbl) == 144, "");
#define FD_FIELDS_class_14669d700 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64;  \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
            uint8_t f0xb5_8; \
            uint8_t _pad_0xb6[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[52]; \
            uint64_t f0xa4_64; \
            uint64_t f0xac_64; \
            uint32_t f0xb4_32; \
        }; \
    };
struct class_14669d700 { union { struct class_14669d700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669d700 
#ifdef __cplusplus
struct class_14669d700 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); void vf17(uint32_t a2, void *a3); void vf4(); void vf9(struct s_144908870_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669d700) == 184, "");

extern const uint8_t g_14669d700[];

uint64_t sub_1448dbf30(void);

#ifdef __cplusplus
}
#endif
