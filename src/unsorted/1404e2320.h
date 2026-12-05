#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e2320_32 s_1400b1370_33
#define s_1404e2400_0 s_140067900_33
#define s_1404e2400_32 s_14001a900_38
#define s_1404e2400_33 s_14001a900_38

struct s_1404e2320_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2320_0) == 16, "");

struct s_1404e2320_0;
struct s_140067900_33;

float sub_1404e2320(struct s_1404e2320_0 *a1, void *a2);
void *sub_1404e2400(struct s_1404e2400_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
