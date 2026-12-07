#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145432eb0_0 s_1409809f0_0
#define s_145432eb0_33 s_1405fdec0_35
#define s_145434590_3 s_140006c10_32
#define s_1454346b0_3 s_140006c10_32

struct s_145432eb0_32 {
    uint8_t _pad_0x0[620];
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[12];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[12];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[838];
    uint8_t f0x5d6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145432eb0_32) == 1495, "");

struct s_1409809f0_0;
struct s_140006c10_32;
struct s_140006c10_32;

int32_t sub_145432eb0(struct s_145432eb0_0 *a1, void *a2, void *a3);
int32_t sub_145434590(void *a1, void *a2, uint32_t a3, struct s_145434590_3 *a4, uint64_t a5);
int8_t sub_1454346b0(void *a1, void *a2, uint32_t a3, struct s_1454346b0_3 *a4);

#ifdef __cplusplus
}
#endif
