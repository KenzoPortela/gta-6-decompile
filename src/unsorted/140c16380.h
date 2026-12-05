#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c16380_32 s_1401eb240_34
#define s_140c16380_0 s_1404dd080_0
#define s_140c16380_34 s_1407bab10_1
#define s_140c16380_35 s_1407bab10_1
#define s_140c16380_33 s_1400682f0_33
#define s_140c16380_36 s_140096f50_45
#define s_140c16380_37 s_140096f50_45
#define s_140c16380_39 s_140c16380_38

struct s_140c16380_38 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16380_38) == 68, "");

struct s_1404dd080_0;

void *sub_140c16380(struct s_140c16380_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
