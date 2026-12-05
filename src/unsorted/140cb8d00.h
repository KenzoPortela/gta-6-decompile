#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb8f80_0 s_1401decb0_36
#define s_140cb8f80_32 s_1401decb0_37
#define s_140cb8d30_33 s_140253c20_33

struct s_140cb8d30_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[620];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb8d30_32) == 1021, "");
struct s_140cb8d30_34 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb8d30_34) == 208, "");

struct s_1401decb0_36;

extern uint64_t g_149e56d88;

int8_t sub_140cb8d00(void);
void sub_140cb8d10(void);
void sub_140cb8d30(void);
int8_t sub_140cb8f80(struct s_140cb8f80_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
