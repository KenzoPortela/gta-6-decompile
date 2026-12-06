#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e9e00_32 s_140001550_32
#define s_1408e9e00_33 s_140003a10_33
#define s_1408e9e00_34 s_140494690_34
#define s_1408e9e00_35 s_140003a10_33
#define s_1408e9e00_36 s_140003a10_33

struct s_1408e9d40_0 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[32];
    uint32_t f0x98c_32;
    uint8_t _pad_0x990[128];
    uint32_t f0xa10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e9d40_0) == 2580, "");
struct s_1408e9d60_0 {
    uint8_t _pad_0x0[2544];
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[4];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e9d60_0) == 2560, "");
struct s_1408e9db0_0 {
    uint8_t _pad_0x0[2560];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[4];
    uint64_t f0xa08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e9db0_0) == 2576, "");
struct s_1408e9e00_0 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
    uint8_t _pad_0x590[8];
    uint16_t f0x598_16;
    uint8_t _pad_0x59a[2];
    uint16_t f0x59c_16;
    uint16_t f0x59e_16;
    uint8_t _pad_0x5a0[968];
    uint32_t f0x968_32;
    uint32_t f0x96c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e9e00_0) == 2416, "");

struct class_14651c9a0;

int32_t sub_1408e9d00(void);

#ifdef __cplusplus
}
#endif
