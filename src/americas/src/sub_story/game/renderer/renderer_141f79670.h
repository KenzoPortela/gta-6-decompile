#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f79670_1 s_14005d3e0_39
#define s_141f79670_2 s_140037f30_1
#define s_141f79670_32 s_140032520_42
#define s_141f79670_33 s_140032520_42
#define s_141f79670_34 s_140001550_33
#define s_141f79670_35 s_140001550_33

struct s_141f79670_0 {
    uint8_t _pad_0x0[74128];
    uint32_t f0x12190_32;
    uint32_t f0x12194_32;
    uint8_t _pad_0x12198[12];
    uint8_t f0x121a4_8;
    uint8_t _pad_0x121a5[103];
    uint8_t f0x1220c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f79670_0) == 74253, "");

struct s_141f79670_0;
struct s_14005d3e0_39;
struct s_140037f30_1;

uint64_t sub_141f79670(struct s_141f79670_0 *a1, struct s_141f79670_1 *a2, struct s_141f79670_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
