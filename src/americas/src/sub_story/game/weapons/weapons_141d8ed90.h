#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8ed90_41 s_1400016d0_33
#define s_141d8ed90_39 s_1407d33b0_0
#define s_141d8ed90_32 s_140001440_34
#define s_141d8ed90_33 s_1413fb280_35
#define s_141d8ed90_34 s_14001cf20_0
#define s_141d8ed90_35 s_140003c30_33
#define s_141d8ed90_37 s_140003340_34
#define s_141d8ed90_38 s_140080b90_33
#define s_141d8ed90_40 s_140001440_34
#define s_141d8ed90_42 s_140002320_36
#define s_141d8ed90_43 s_140001440_34
#define s_141d8ed90_44 s_14001cf20_0
#define s_141d8ed90_45 s_140080b90_33
#define s_141d8ed90_47 s_140003c30_33
#define s_141d8ed90_49 s_140245e50_32
#define s_141d8f510_33 s_140245e50_32

struct s_141d8ed90_36 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ed90_36) == 1624, "");
struct s_141d8ed90_48 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ed90_48) == 144, "");
struct s_141d8f510_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8f510_32) == 144, "");
#define s_141d8ed90_46 class_1463e5de0

extern const v256_t g_146167620;
extern uint32_t g_149dc556c;
extern uint32_t g_149dc55a0;

void sub_141d8ed90(uint32_t a1, uint32_t a2);
void sub_141d8f510(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
