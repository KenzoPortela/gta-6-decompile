#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433b6210_32 s_140072420_39
#define s_1433b6210_33 s_140072420_39
#define s_1433b6210_35 s_1433b6210_34
#define s_1433b6210_36 s_1433b6210_34
#define s_1433b6210_37 s_1433b6210_34
#define s_1433b6210_38 s_1400095e0_32

struct s_1433b6210_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b6210_34) == 48, "");

extern uint64_t g_1499fd0a8;
extern uint64_t g_1499fd2b8;
extern uint64_t g_1499fd2c0;
extern uint64_t g_149e41ec8;

int32_t sub_1433b6210(void);

#ifdef __cplusplus
}
#endif
