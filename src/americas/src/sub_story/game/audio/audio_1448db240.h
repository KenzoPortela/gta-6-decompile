#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448db240_32 s_140001550_32
#define s_1448db240_33 s_140003a10_33
#define s_1448db240_34 s_140003fc0_33
#define s_1448db240_35 s_140003a10_33

#define FD_SLOTS_class_14669c4c0 FD_SLOTS_class_146695010
struct class_14669c4c0_vtbl { FD_SLOTS_class_14669c4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669c4c0_vtbl) == 144, "");
#define FD_FIELDS_class_14669c4c0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[28]; \
            uint32_t f0xbc_32; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[3]; \
            uint8_t f0xdc_8; \
            uint8_t _pad_0xdd[3]; \
            uint64_t f0xe0_64;  \
            uint32_t f0xe8_32; \
            uint8_t f0xec_8; \
            uint8_t _pad_0xed[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[108]; \
            uint32_t f0xdc_32; \
        }; \
    };
struct class_14669c4c0 { union { struct class_14669c4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669c4c0 
#ifdef __cplusplus
struct class_14669c4c0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); uint64_t vf9(struct s_14491f6c0_1 *a2); void vf17(uint32_t a2, struct s_14491f9d0_2 *a3); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669c4c0) == 240, "");

extern const uint8_t g_14669c4c0[];

uint64_t sub_1448db240(void);

#ifdef __cplusplus
}
#endif
