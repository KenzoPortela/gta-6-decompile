#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a28030_35 s_140004430_0
#define s_140a28260_36 s_140004430_0
#define s_140a28030_36 s_140032520_39
#define s_140a28030_38 s_140032520_39
#define s_140a28030_40 s_140032520_39
#define s_140a28260_35 s_140032520_39
#define s_140a28260_38 s_140032520_39
#define s_140a28260_39 s_140032520_39
#define s_140a28260_41 s_140032520_39
#define s_140a28260_43 s_140032520_39
#define s_140a28030_32 s_140001550_32
#define s_140a28030_33 s_140003a10_33
#define s_140a28030_34 s_1400313f0_36
#define s_140a28030_37 s_140003a10_33
#define s_140a28030_39 s_140003a10_33
#define s_140a28260_32 s_140001550_32
#define s_140a28260_33 s_140003a10_33
#define s_140a28260_34 s_1400313f0_36
#define s_140a28260_37 s_140003a10_33
#define s_140a28260_40 s_140003a10_33
#define s_140a28260_42 s_140003a10_33
#define s_140a28260_44 s_140003a10_33

struct s_140a28030_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28030_41) == 16, "");
struct s_140a28260_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[217];
    uint8_t f0x1f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28260_0) == 506, "");

struct s_140a28260_0;

void sub_140a28030(void);
void sub_140a28260(struct s_140a28260_0 *a1);

#ifdef __cplusplus
}
#endif
