#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1fc40_32 s_14002cd70_0
#define s_140d1fc40_0 s_14036d750_0
#define s_140d1fc40_34 s_14036d750_34
#define s_140d1fc40_35 s_14018f440_16
#define s_140d1fc40_36 s_1400095a0_32
#define s_140d1fc40_39 s_140066dc0_40

struct s_140d1fc40_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1fc40_37) == 16, "");
struct s_140d1fc40_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1fc40_38) == 40, "");
struct s_140d1fc40_40 {
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
    uint32_t f0x374_32;
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[17];
    uint8_t f0x38d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1fc40_40) == 910, "");
#define s_140d1fc40_33 class_14667ad00

struct s_14036d750_0;

void sub_140d1fc40(struct s_140d1fc40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
