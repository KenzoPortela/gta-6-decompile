#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400be850_0 s_140007b80_0
#define s_1400be850_32 s_140001550_32
#define s_1400be850_33 s_140003a10_33
#define s_1400be850_35 s_140003a10_33
#define s_1400be850_36 s_140003a10_33
#define s_1400be850_37 s_140003a10_33
#define s_1400be850_38 s_140003a10_33
#define s_1400be850_39 s_140003a10_33
#define s_1400be850_40 s_140003a10_33
#define s_1400be850_41 s_140003a10_33

struct s_1400be850_34 {
    uint8_t _pad_0x0[4368];
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[7];
    uint64_t f0x1118_64;
    uint8_t _pad_0x1120[248];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[116];
    uint8_t f0x1294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be850_34) == 4757, "");

struct s_140007b80_0;

struct s_1400be850_0 *sub_1400be850(struct s_1400be850_0 *a1, void *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
