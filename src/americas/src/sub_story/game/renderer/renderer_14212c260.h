#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212c260_0 s_14010ab40_32
#define s_14212c260_36 s_14010ab40_32
#define s_14212c260_33 s_14001de10_33
#define s_14212c260_34 s_14039dc10_71
#define s_14212c260_35 s_14039dc10_71
#define s_14212c260_37 s_140218410_32

struct s_14212c260_2 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212c260_2) == 15192, "");
struct s_14212c260_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212c260_32) == 15160, "");

struct s_14010ab40_32;
struct s_14212c260_2;

int8_t sub_14212c260(struct s_14212c260_0 *a1, uint32_t a2, struct s_14212c260_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
