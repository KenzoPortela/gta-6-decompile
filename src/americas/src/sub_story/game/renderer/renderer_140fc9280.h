#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc9280_34 s_140014250_35
#define s_140fc9280_35 s_1402340c0_33
#define s_140fc9280_36 s_14000bb80_34
#define s_140fc9280_37 s_140001830_35
#define s_140fc9280_38 s_140014c20_0
#define s_140fc9280_41 s_14004af20_35
#define s_140fc9280_42 s_1400d0d50_35
#define s_142f8ca10_0 s_1401013c0_1

struct s_140fc9280_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9280_33) == 2352, "");
struct s_140fc9280_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9280_39) == 24, "");
struct s_140fc9280_40 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9280_40) == 80, "");
#define s_140fc9280_32 class_1462e6510

struct s_1401013c0_1;

extern uint32_t g_149e43e48;
extern uint32_t g_149e43e4c;

void sub_140fc9280(void *a1, struct s_142f8ca10_0 *a2, uint8_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
