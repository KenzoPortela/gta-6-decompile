#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f3de50_32 s_1455ea1b0_32
#define s_145f3df40_32 s_1455ea1b0_32
#define s_145614140_33 s_140057810_32
#define s_145f3de50_33 s_140003fc0_36
#define s_145f3df40_33 s_140003fc0_36

struct s_145614140_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614140_2) == 32, "");
struct s_145614140_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614140_32) == 40, "");
struct s_145f3de50_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3de50_1) == 64, "");
struct s_145f3df40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[15];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3df40_1) == 112, "");

struct s_145614140_2;
struct s_145f3de50_1;
struct s_145f3df40_1;

extern const uint8_t g_145fbf0a8[];
extern const uint8_t g_145fbf0b0[];

int32_t sub_145614140(uint64_t a1, uint32_t a2, struct s_145614140_2 *a3);
int32_t sub_145614330(uint32_t a1, struct s_145614140_2 *a2);
int32_t sub_145f3de50(uint64_t a1, struct s_145f3de50_1 *a2);
int32_t sub_145f3df40(uint64_t a1, struct s_145f3df40_1 *a2);

#ifdef __cplusplus
}
#endif
