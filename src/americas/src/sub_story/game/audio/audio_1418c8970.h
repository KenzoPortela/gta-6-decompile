#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c8970_32 s_140cb9bf0_2
#define s_1418c8970_33 s_140cb9bf0_2
#define s_1418c8970_34 s_14003d350_38
#define s_1418c8970_35 s_14003d350_38
#define s_1418c8970_36 s_1400095a0_32
#define s_1418c8970_37 s_14019bd50_35
#define s_1418c8970_38 s_14019bd50_35
#define s_1418c8970_39 s_14014ede0_33
#define s_1418c8970_40 s_140384c90_32
#define s_1418c8970_41 s_140058310_32
#define s_1418c8c50_32 s_1400095a0_32
#define s_1418c8c50_33 s_1401bd830_32
#define s_1418c8c50_36 s_14010e990_37

struct s_1418c8c50_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8c50_34) == 16, "");
struct s_1418c8c50_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8c50_35) == 40, "");

int32_t sub_1418c8970(void *a1, void *a2);
int32_t sub_1418c8c50(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
