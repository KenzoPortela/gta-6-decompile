#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094eb50_32 s_140001550_32
#define s_14094eb50_33 s_140003a10_33
#define s_14094eb50_35 s_140057c80_38
#define s_14094eb50_36 s_140003a10_33
#define s_14094eb50_37 s_140003a10_33

struct s_14094eb50_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[440];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094eb50_34) == 4784, "");

int8_t sub_14094eb30(void);
void sub_14094eb50(uint32_t a1);

#ifdef __cplusplus
}
#endif
