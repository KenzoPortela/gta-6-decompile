#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140055e50_38 s_140004430_0
#define s_140055e50_37 s_140032520_39
#define s_140055e50_32 s_140001550_32
#define s_140055e50_34 s_140003a10_33
#define s_140055e50_35 s_140003a10_33
#define s_140055e50_36 s_140003a10_33
#define s_140055e50_39 s_140003a10_33

struct s_140055e50_33 {
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
    uint64_t f0x1150_64;
    uint8_t _pad_0x1158[8];
    uint64_t f0x1160_64;
    uint32_t f0x1168_32;
    uint8_t _pad_0x116c[4];
    uint64_t f0x1170_64;
    uint8_t _pad_0x1178[304];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055e50_33) == 4784, "");
#define s_140055e50_0 class_146202ec0

#define s_140055e50_0 class_146202ec0
struct class_146202ec0;

uint64_t sub_140055e50(struct s_140055e50_0 *a1);

#ifdef __cplusplus
}
#endif
