#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140500370_0 s_1400016d0_33
#define s_140500370_1 s_1400016d0_33
#define s_140500370_33 s_140003c30_33
#define s_140500370_34 s_14004cb50_0
#define s_140500370_35 s_140439600_32
#define s_140500370_36 s_1404fbb70_48

struct s_140500370_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500370_32) == 4592, "");
struct s_140500370_38 {
    uint8_t _pad_0x0[5680];
    union { uint32_t f0x1630_32; float f0x1630_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500370_38) == 5684, "");
#define s_140500370_37 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140500370(struct s_140500370_0 *a1, struct s_140500370_1 *a2);

#ifdef __cplusplus
}
#endif
