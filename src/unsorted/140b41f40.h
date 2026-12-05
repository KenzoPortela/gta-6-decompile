#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b41f40_33 s_14006a390_32
#define s_140b41fd0_32 s_140102500_35
#define s_140b41fd0_33 s_1404f6530_35
#define s_140b41fd0_34 s_14003aff0_32
#define s_140b42020_32 s_140001550_32
#define s_140b42020_33 s_140003a10_33
#define s_140b42020_34 s_14000bb80_33
#define s_140b42020_35 s_14000b8b0_2

struct s_140b41f40_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41f40_32) == 4232, "");
#define s_140b41f40_0 class_1462e6510

#define s_140b41f40_0 class_1462e6510
struct class_1462e6510;

extern uint64_t g_14ab77208;

int32_t sub_140b41f40(struct s_140b41f40_0 *a1);
int32_t sub_140b41fd0(uint32_t a1);
int32_t sub_140b42020(void *a1);

#ifdef __cplusplus
}
#endif
