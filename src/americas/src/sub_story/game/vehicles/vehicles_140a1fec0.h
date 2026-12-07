#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1ff30_32 s_14006abe0_32
#define s_140a1ff30_34 s_140003340_34
#define s_140a1ff30_36 s_14000b830_32

struct s_140a1ff30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1ff30_0) == 24, "");
struct s_140a1ff30_33 {
    uint8_t _pad_0x0[5140];
    uint32_t f0x1414_32;
    uint8_t _pad_0x1418[208];
    uint32_t f0x14e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1ff30_33) == 5356, "");
struct s_140a1ff30_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1ff30_35) == 40, "");

struct s_140a1ff30_0;

extern v256_t g_1476bcaa0;
extern uint8_t g_1476bcac0[];

int8_t sub_140a1fec0(void);
void sub_140a1fee0(uint8_t a1);
void sub_140a1ff30(struct s_140a1ff30_0 *a1);

#ifdef __cplusplus
}
#endif
