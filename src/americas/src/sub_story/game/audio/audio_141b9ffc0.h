#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9ffc0_1 s_140937e50_1
#define s_141ba0130_0 s_140937e50_1
#define s_141b9ffc0_32 s_140b21bb0_32
#define s_141ba0130_32 s_140b21bb0_32
#define s_141b9ffc0_33 s_140b21bb0_33
#define s_141ba0130_33 s_140b21bb0_33
#define s_141b9ffc0_34 s_140b21bb0_34
#define s_141ba0130_34 s_140b21bb0_34
#define s_141b9ffc0_35 s_140b21bb0_36
#define s_141b9ffc0_36 s_140b21bb0_37
#define s_141ba0090_32 s_140001440_32
#define s_141ba0090_34 s_14004c9c0_32
#define s_141ba0290_16 s_141560de0_35
#define s_141ba0290_33 s_141ba0290_32
#define s_141ba0290_35 s_141ba0290_34
#define s_141ba0290_37 s_141ba0290_36
#define s_141ba0290_39 s_141ba0290_36
#define s_141ba0290_40 s_141560de0_34
#define s_141ba0290_41 s_141560de0_35
#define s_141ba0290_42 s_141ba0290_36
#define s_141ba0290_43 s_141ba0290_36
#define s_141ba0290_44 s_141ba0290_38
#define s_141ba0290_45 s_141ba0290_36
#define s_141ba0290_46 s_141560de0_34
#define s_141ba0290_47 s_141560de0_35

struct s_141ba0090_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba0090_33) == 176, "");
struct s_141ba0290_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba0290_32) == 108, "");
struct s_141ba0290_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba0290_34) == 121, "");
struct s_141ba0290_36 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba0290_36) == 121, "");
struct s_141ba0290_38 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba0290_38) == 124, "");
#define s_141ba0130_35 class_146628a10
#define s_141ba0290_0 class_146720e30

struct class_1465a20c0;
struct class_146720e30;
struct s_140b21df0_0;
#define s_140b21fa0_1 class_146699e40
struct class_146699e40;
struct s_140937e50_1;
struct s_140937e50_1;

extern uint64_t g_14abbce70;

uint64_t sub_141b9ffc0(struct s_140b21df0_0 *a1, struct s_141b9ffc0_1 *a2, uint64_t a3, uint64_t a4);
void *sub_141ba0130(struct s_141ba0130_0 *a1);
void sub_141ba0290(struct class_146720e30 *a1);
struct class_1465a20c0 *sub_141ba0bf0(uint8_t a1);
void *sub_141ba0e40(uint8_t a1);

#ifdef __cplusplus
}
#endif
