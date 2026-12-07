#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133e340_0 s_1407b4f20_0
#define s_14133e340_34 s_1407b4f20_33
#define s_14133e340_32 s_140001550_32
#define s_14133e340_33 s_140052c00_37
#define s_14133e340_35 s_140003a10_33
#define s_14133e340_37 s_140003730_35
#define s_14133e340_38 s_140001440_32
#define s_14133e340_39 s_140003a10_33
#define s_14133e340_40 s_140003fc0_33
#define s_14133e340_41 s_140002320_36
#define s_14133e340_42 s_140002320_36

struct s_14133e340_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e340_36) == 61, "");

struct s_1407b4f20_0;

void sub_14133e2c0(uint64_t a1);
void sub_14133e330(void *a1);
void sub_14133e340(struct s_14133e340_0 *a1);

#ifdef __cplusplus
}
#endif
