#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141149d60_32 s_1400552e0_1
#define s_141149cb0_0 s_1401273a0_0
#define s_141149d60_0 s_1401273a0_0
#define s_141149d60_33 s_140b182f0_34
#define s_141149cf0_32 s_1405369d0_33
#define s_141149d60_34 s_14000b5b0_33
#define s_141149d60_35 s_140002320_36

struct s_141149cf0_0 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141149cf0_0) == 176, "");

struct s_1401273a0_0;
struct s_141149cf0_0;
struct s_1401273a0_0;

extern const uint8_t g_1463d2d90[];
extern uint32_t g_1475a0be8;

void sub_141149cb0(struct s_141149cb0_0 *a1);
int32_t sub_141149cf0(struct s_141149cf0_0 *a1, void *a2);
int32_t sub_141149d60(struct s_141149d60_0 *a1);

#ifdef __cplusplus
}
#endif
