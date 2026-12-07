#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ec630_0 s_14011ca90_0
#define s_1450ec650_16 s_140001830_35
#define s_1450ec650_32 s_1413bd300_40
#define s_1450ec650_34 s_140014c60_34
#define s_1450ec650_35 s_140001830_35

struct s_1450ec650_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ec650_33) == 48, "");

struct s_14011ca90_0;

void sub_1450ec560(void);
int32_t sub_1450ec630(struct s_1450ec630_0 *a1);
void sub_1450ec650(void);

#ifdef __cplusplus
}
#endif
