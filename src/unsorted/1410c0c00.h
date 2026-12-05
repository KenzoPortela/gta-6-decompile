#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c0c00_36 s_140212fd0_33
#define s_1410c0c00_33 s_140214df0_32
#define s_1410c0c00_32 s_140829800_32
#define s_1410c0c00_34 s_140167e60_38
#define s_1410c0c00_37 s_1400535c0_34
#define s_1410c0dd0_0 s_140dea290_0
#define s_1410c0e90_32 s_140001440_32
#define s_1410c0ee0_0 s_140385840_0

struct s_1410c0e90_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c0e90_33) == 7864, "");
struct s_1410c0e90_34 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c0e90_34) == 260, "");
#define s_1410c0c00_35 class_1462e6510
#define s_1410c0e90_0 class_1466a57b0

struct class_1466a57b0;
struct s_140dea290_0;
struct s_140385840_0;

extern uint32_t g_149feedc8;
extern uint32_t g_149feedf8;

void sub_1410c0d70(void *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_1410c0da0(void *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_1410c0dd0(struct s_1410c0dd0_0 *a1, void *a2);
void sub_1410c0e90(struct class_1466a57b0 *a1);
void sub_1410c0ee0(struct s_1410c0ee0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
