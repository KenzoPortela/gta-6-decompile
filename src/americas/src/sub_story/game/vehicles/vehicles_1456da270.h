#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456da340_1 s_141420cd0_32
#define s_1456da270_2 s_140014c20_0
#define s_1456da270_32 s_140014c60_34
#define s_141420cd0_32 s_14098c0e0_32

struct s_1456da270_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[448];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456da270_0) == 512, "");
struct s_1456da270_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[10];
            uint32_t f0xa_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456da270_3) == 16, "");
#define s_1456da340_0 class_1465f4440

struct class_1465f4440;
struct s_1456da270_0;
struct s_140014c20_0;
struct s_1456da270_3;
#define s_1456da340_0 class_1465f4440
struct class_1465f4440;
struct s_14098c0e0_32;

struct s_1456da270_0 *sub_1456da270(struct s_1456da270_0 *a1, struct s_1456da340_1 *a2, struct s_1456da270_2 *a3, struct s_1456da270_3 *a4);
void sub_1456da340(struct s_1456da340_0 *a1, struct s_1456da340_1 *a2);

#ifdef __cplusplus
}
#endif
