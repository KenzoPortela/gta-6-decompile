#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407edfd0_33 s_140001440_34
#define s_1407ee120_32 s_140001440_34
#define s_1407ee300_2 s_14000c2f0_35
#define s_1407ee380_0 s_14018d010_32

struct s_1407edfd0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407edfd0_32) == 100, "");

struct s_14000c2f0_35;
struct s_14018d010_32;

extern uint64_t g_1476b4fb0;
extern uint32_t g_1476b8728;
extern uint64_t g_1476b8738;
extern uint8_t g_1476b8740[];
extern uint32_t g_1476b87c0;
extern uint8_t g_147b9a7c8;

void sub_1407edfd0(struct s_1407ee380_0 *a1);
void sub_1407ee120(void *a1);
void sub_1407ee300(void *a1, struct s_1407ee380_0 *a2, struct s_1407ee300_2 *a3);
int32_t sub_1407ee380(struct s_1407ee380_0 *a1);

#ifdef __cplusplus
}
#endif
