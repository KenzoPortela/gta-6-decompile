#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a15b00_1 s_1400016d0_33
#define s_140a15b00_0 s_140072ed0_0
#define s_140a15b00_32 s_140072ed0_32
#define s_140a15b00_33 s_1400019e0_34
#define s_140a15b00_34 s_140001440_32
#define s_140a15b00_35 s_140001440_32
#define s_140a15b00_37 s_1404ef7e0_36

struct s_140a15b00_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a15b00_36) == 4264, "");

struct s_140072ed0_0;
struct s_1400016d0_33;

int32_t sub_140a15b00(struct s_140a15b00_0 *a1, struct s_140a15b00_1 *a2, void *a3, uint8_t a4);
int8_t sub_140a16000(void *a1, void *a2, void *a3);
int8_t sub_140a16050(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
