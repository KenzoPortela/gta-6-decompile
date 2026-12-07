#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb2a20_32 s_140001550_32
#define s_140fb2a20_33 s_140003a10_33
#define s_140fb2a20_35 s_14006c4f0_35
#define s_140fb2a20_36 s_14006c4f0_35
#define s_140fb2a20_37 s_140003a10_33
#define s_140fb2a20_38 s_140003a10_33
#define s_140fb2a20_39 s_140003a10_33
#define s_140fb2a20_40 s_140003a10_33
#define s_140fb2a20_41 s_140003a10_33
#define s_140fb2a20_42 s_140003a10_33
#define s_140fb2a20_43 s_140003a10_33
#define s_140fb2a20_44 s_140003a10_33
#define s_140fb2a20_45 s_140003a10_33
#define s_140fb2a20_46 s_140003a10_33

struct s_140fb2a20_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a20_34) == 4784, "");

void sub_140fb29e0(void);
void sub_140fb2a20(void *a1);

#ifdef __cplusplus
}
#endif
