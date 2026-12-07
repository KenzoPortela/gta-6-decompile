#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140074070_0 s_1400016d0_33
#define s_140074070_32 s_140001550_32
#define s_140074070_33 s_140003a10_33
#define s_140074070_34 s_140038eb0_34
#define s_140074070_36 s_140026960_0

struct s_140074070_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[458];
            uint8_t f0x1ca_8;
            uint8_t f0x1cb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[458];
            uint16_t f0x1ca_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140074070_35) == 460, "");

struct s_1400016d0_33;

extern const uint8_t g_14670ec90[];
extern uint8_t g_14ab6c948[];

void *sub_140074070(struct s_140074070_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
