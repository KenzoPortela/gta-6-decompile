#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14161cbe0.h"

#define FD_SLOTS_class_1465fa3f0 FD_SLOTS_class_1465fa460
struct class_1465fa3f0_vtbl { FD_SLOTS_class_1465fa3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fa3f0_vtbl) == 104, "");
#define FD_FIELDS_class_1465fa3f0 FD_FIELDS_class_1465fa460 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[4]; \
            uint64_t f0x1c_64; \
            uint8_t _pad1_0x24[44]; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[24]; \
            uint64_t f0x78_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[116]; \
            uint64_t f0x7c_64; \
        }; \
    };
struct class_1465fa3f0 { union { struct class_1465fa3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fa3f0 
#ifdef __cplusplus
int32_t vf1(struct class_1465fa3f0 *a2, uint8_t a3, float a4); int32_t vf6(struct s_14003b570_1 *a2, uint128_t a3); int32_t vf9(); int8_t vf2(); int8_t vf3(); struct class_1465fa3f0 * deleting_dtor(uint32_t a2); uint64_t vf7(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fa3f0) == 184, "");
struct s_14003b570_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b570_1) == 36, "");

struct class_1465fa3f0;
struct s_14003b570_1;


#ifdef __cplusplus
}
#endif
