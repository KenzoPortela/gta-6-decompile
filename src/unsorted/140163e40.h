#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140163e40_0 s_140163e10_0
#define s_140163e40_34 s_140001550_33

struct s_140163e40_32 {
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
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140163e40_32) == 16, "");
#define s_140163e40_33 class_146628a10

struct s_140163e10_0;

extern uint64_t g_1499a7eb8;
extern uint8_t g_1499a7ed8[];
extern uint64_t g_1499a7ee0;
extern uint8_t g_1499a7ee8;
extern uint32_t g_1499a7ef4;
extern uint64_t g_1499a7ef8;
extern uint64_t g_1499a9f78;

void sub_140163e40(struct s_140163e40_0 *a1);

#ifdef __cplusplus
}
#endif
