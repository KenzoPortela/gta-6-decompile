#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_1465b2388 FD_SLOTS_class_146640048
struct class_1465b2388_vtbl { FD_SLOTS_class_1465b2388 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2388_vtbl) == 16, "");
#define FD_FIELDS_class_1465b2388 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[199]; \
    uint32_t f0xf4_32; \
    uint8_t _pad_0xf8[32]; \
    uint32_t f0x118_32; \
    uint8_t _pad_0x11c[104]; \
    uint32_t f0x184_32; \
    uint8_t _pad_0x188[48]; \
    uint64_t f0x1b8_64; \
    uint8_t _pad_0x1c0[2]; \
    uint16_t f0x1c2_16; \
    uint8_t _pad_0x1c4[44]; \
    uint32_t f0x1f0_32; \
    uint8_t _pad_0x1f4[44]; \
    uint64_t f0x220_64;  \
    uint8_t _pad_0x228[48]; \
    uint64_t f0x258_64;  \
    uint64_t f0x260_64;  \
    uint64_t f0x268_64;  \
    uint64_t f0x270_64;  \
    uint8_t _pad_0x278[24]; \
    uint32_t f0x290_32; \
    uint8_t _pad_0x294[44]; \
    uint64_t f0x2c0_64;  \
    uint8_t _pad_0x2c8[48]; \
    uint64_t f0x2f8_64;  \
    uint64_t f0x300_64;  \
    uint64_t f0x308_64;  \
    uint64_t f0x310_64;  \
    uint8_t _pad_0x318[32];
struct class_1465b2388 { union { struct class_1465b2388_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2388 
#ifdef __cplusplus
struct class_1465b2388 * ctor(); struct class_1465b2388 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2388) == 824, "");
struct s_14415f1c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415f1c0_0) == 44, "");

struct class_1465b2388;
struct s_14415f1c0_0;

extern const uint8_t g_1465b2388[];

struct class_1465b2388 *sub_14415f000(void);
void sub_14415f030(uint64_t a1, struct class_1465b2388 *a2);
struct s_14415f1c0_0 *sub_14415f1c0(struct s_14415f1c0_0 *a1);

#ifdef __cplusplus
}
#endif
