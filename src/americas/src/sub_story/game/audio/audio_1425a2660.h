#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f74c0 FD_SLOTS_class_1465f9120
struct class_1465f74c0_vtbl { FD_SLOTS_class_1465f74c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f74c0_vtbl) == 240, "");
#define FD_FIELDS_class_1465f74c0 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
            uint64_t f0x128_64;  \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            uint8_t _pad_0x134[4]; \
            uint64_t f0x138_64;  \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            uint64_t f0x148_64;  \
            uint32_t f0x150_32; \
            uint8_t f0x154_8; \
            uint8_t _pad_0x155[3]; \
            union { uint32_t f0x158_32; float f0x158_f32; }; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64;  \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint64_t f0x178_64;  \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint64_t f0x188_64;  \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint8_t f0x198_8; \
            uint8_t f0x199_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[20]; \
            uint64_t f0x114_64; \
        }; \
    };
struct class_1465f74c0 { union { struct class_1465f74c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f74c0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, struct s_1443cc4b0_2 *a3, uint128_t a4); int32_t vf6(void *a2); struct class_1465f74c0 * ctor(); struct class_1465f74c0 * deleting_dtor(uint32_t a2); struct s_140c3ccd0_3 * vf23(struct s_14045f6e0_48 *a2); uint64_t vf13(uint32_t a2, void *a3, uint128_t a4); uint64_t vf16(struct s_140355ca0_46 *a2, uint8_t a3); void dtor(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f74c0) == 410, "");

void *sub_1425a2660(uint32_t a1);

#ifdef __cplusplus
}
#endif
