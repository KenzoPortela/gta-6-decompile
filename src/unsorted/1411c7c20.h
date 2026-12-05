#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c8590_0 s_1400016d0_33
#define s_1411c80e0_0 s_14021fd30_32
#define s_1411c7d60_0 s_1404be3f0_0
#define s_1411c7e60_0 s_1404be3f0_0
#define s_1411c7e60_32 s_140893c40_0
#define s_1411c7e60_33 s_140893c40_0
#define s_1411c7e60_34 s_140893c40_0
#define s_1411c8590_1 s_140a5e2e0_1
#define s_1411c7c20_2 s_140c9bb60_36
#define s_1411c7d60_1 s_140c9bb60_36
#define s_1411c7e60_1 s_140c9bb60_36
#define s_1411c7c20_32 s_140001440_34
#define s_1411c8590_33 s_1400019e0_34
#define s_1411c8590_34 s_1400019e0_34
#define s_1411c8590_35 s_140077fc0_33
#define s_1411c89d0_0 s_1400155c0_1
#define s_140a5e2e0_1 s_14011e0a0_0
#define s_144869f40_2 s_1400016d0_33

struct s_1411c7c20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7c20_0) == 16, "");
struct s_1411c80e0_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c80e0_2) == 40, "");
#define s_1411c8590_32 class_146628a10

struct s_1411c7c20_0;
struct s_140c9bb60_36;
struct s_1404be3f0_0;
struct s_140c9bb60_36;
struct s_1404be3f0_0;
struct s_140c9bb60_36;
struct s_14021fd30_32;
struct s_1411c80e0_2;
struct s_1400016d0_33;
struct s_14011e0a0_0;
struct s_1400155c0_1;
struct s_1400016d0_33;

extern uint8_t g_149e71c40[];
extern uint32_t g_149e71c44;
extern uint64_t g_149e71c48;
extern uint32_t g_149e71c54;
extern uint64_t g_149e71c90;

void sub_1411c7c20(struct s_1411c7c20_0 *a1, struct s_144869f40_2 *a2, struct s_1411c7c20_2 *a3);
void sub_1411c7d60(struct s_1411c7d60_0 *a1, struct s_1411c7d60_1 *a2);
void sub_1411c7e60(struct s_1411c7e60_0 *a1, struct s_1411c7e60_1 *a2);
int32_t sub_1411c80e0(struct s_1411c80e0_0 *a1, void *a2, struct s_1411c80e0_2 *a3);
void *sub_1411c8590(struct s_1411c8590_0 *a1, struct s_1411c8590_1 *a2);
int32_t sub_1411c89d0(struct s_1411c89d0_0 *a1, void *a2);
void sub_1411c8bb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
