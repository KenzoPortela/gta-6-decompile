#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140761300_0 s_140004430_0
#define s_140761300_36 s_140032520_39
#define s_140761300_32 s_140001550_32
#define s_140761300_33 s_140003a10_33
#define s_140761300_35 s_140003a10_33
#define s_140761300_37 s_140003a10_33
#define s_145003f30_0 s_140031a00_35

struct s_140761300_34 {
    uint8_t _pad_0x0[4368];
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[35];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761300_34) == 4800, "");

struct s_140004430_0;
struct s_140031a00_35;

extern uint8_t g_1468b6ea0[];

void sub_1407612f0(struct s_140761300_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4);
void sub_140761300(struct s_140761300_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
