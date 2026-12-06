#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402695d0_32 s_140007b80_0
#define s_1402695d0_34 s_140007b80_0

#define FD_SLOTS_class_14655da30 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655da30_vtbl { FD_SLOTS_class_14655da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da30_vtbl) == 16, "");
#define FD_FIELDS_class_14655da30
struct class_14655da30 { union { struct class_14655da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da30) == 8, "");
struct s_1402695d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4620];
            uint64_t f0x1248_64;
            uint16_t f0x1250_16;
            uint16_t f0x1252_16;
            uint8_t _pad_0x1254[4];
            uint64_t f0x1258_64;
            uint16_t f0x1260_16;
            uint16_t f0x1262_16;
            uint8_t _pad_0x1264[84];
            uint8_t f0x12b8_8;
            uint8_t f0x12b9_8;
            uint8_t _pad_0x12ba[1];
            uint8_t f0x12bb_8;
            uint8_t f0x12bc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[4652];
            uint32_t f0x1250_32;
            uint8_t _pad1_0x1254[12];
            uint32_t f0x1260_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402695d0_0) == 4797, "");
struct s_1402695d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[259];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[13];
            uint8_t f0x131_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402695d0_1) == 306, "");
struct s_1402695d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402695d0_33) == 24, "");
struct s_1402695d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402695d0_35) == 24, "");

struct s_1402695d0_0;
struct s_1402695d0_1;

extern const uint8_t g_14655da30[];
extern uint64_t g_1498f8578;
extern uint64_t g_1498f8598;
extern uint8_t g_1498f85a0;
extern uint32_t g_1498f85a4;
extern uint8_t g_1498f85a8[];
extern uint64_t g_1498f85b8;
extern uint64_t g_1498f85c0;
extern uint8_t g_1498f85c8[];
extern uint64_t g_1498f85d8;
extern uint64_t g_1498f85e0;
extern uint32_t g_1498f8824;
extern uint64_t g_1498f8968;

uint64_t sub_1402695d0(struct s_1402695d0_0 *a1, struct s_1402695d0_1 *a2);

#ifdef __cplusplus
}
#endif
