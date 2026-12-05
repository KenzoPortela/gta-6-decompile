#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c24e30_32 s_14019bd50_35
#define s_140c24e30_33 s_1400b3230_40

struct s_140c24f50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[715];
    uint8_t f0x35b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24f50_32) == 860, "");
#define s_140c24f50_0 class_1462e6510

#define s_140528a10_0 class_1462e6510
struct class_1462e6510;
#define s_140c24f50_0 class_1462e6510
struct class_1462e6510;

int32_t sub_140c24e30(void *a1, struct s_140528a10_0 *a2, void *a3);
int8_t sub_140c24f50(struct s_140c24f50_0 *a1);

#ifdef __cplusplus
}
#endif
