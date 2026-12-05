#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140193010_32 s_140001550_32
#define s_140193010_33 s_140003a10_33
#define s_140193010_35 s_140003a10_33
#define s_140193010_36 s_140003a10_33
#define s_140193010_37 s_140003a10_33
#define s_140193010_38 s_140003a10_33
#define s_140193010_39 s_140003a10_33
#define s_140193010_40 s_140003a10_33
#define s_140193010_41 s_140003a10_33
#define s_140193010_42 s_140003a10_33

struct s_140193010_1 {
    uint8_t _pad_0x0[233];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193010_1) == 234, "");
struct s_140193010_34 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[864];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193010_34) == 5128, "");
#define s_140193010_0 class_1462e6510

#define s_140193010_0 class_1462e6510
struct class_1462e6510;
struct s_140193010_1;

extern uint8_t g_146cad4d0[];
extern v256_t g_149975278;

void sub_140193010(struct s_140193010_0 *a1, struct s_140193010_1 *a2);

#ifdef __cplusplus
}
#endif
