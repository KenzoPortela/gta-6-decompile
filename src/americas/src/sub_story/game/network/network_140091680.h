#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f9760 FD_SLOTS_class_1465f9120
struct class_1465f9760_vtbl { FD_SLOTS_class_1465f9760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9760_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9760 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x100_32; \
            uint16_t f0x104_16; \
            uint16_t f0x106_16; \
            uint16_t f0x108_16; \
            uint16_t f0x10a_16; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            uint8_t _pad_0x138[4]; \
            union { uint32_t f0x13c_32; float f0x13c_f32; }; \
            uint8_t _pad_0x140[48]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[24]; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64; \
            uint64_t f0x198_64; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[52]; \
            uint32_t f0x1d5_32; \
            uint8_t _pad_0x1d9[7]; \
            uint16_t f0x1e0_16; \
            uint8_t f0x1e2_8; \
            uint8_t f0x1e3_8; \
            uint8_t f0x1e4_8; \
            uint8_t f0x1e5_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[4]; \
            uint64_t f0x104_64; \
        }; \
    };
struct class_1465f9760 { union { struct class_1465f9760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9760 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5); int32_t vf13(uint32_t a2, void *a3); int32_t vf16(uint64_t a2, uint64_t a3); int32_t vf6(void *a2); int8_t vf14(uint32_t a2, void *a3); struct class_1465f9760 * deleting_dtor(uint32_t a2); void dtor(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9760) == 486, "");

struct class_1465f9760;


#ifdef __cplusplus
}
#endif
