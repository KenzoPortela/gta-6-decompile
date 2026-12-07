#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145140cf0_32 s_140001440_32
#define s_145140cf0_33 s_14021f5d0_32
#define s_145140cf0_34 s_1400df830_33
#define s_145140cf0_35 s_140049890_33
#define s_145140cf0_36 s_140049890_34
#define s_145140cf0_37 s_14003eee0_32
#define s_145140cf0_38 s_140036d30_32
#define s_145140cf0_39 s_140001140_32
#define s_145140cf0_40 s_14002cd70_41
#define s_145140cf0_41 s_140001550_33

struct s_145140cf0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145140cf0_0) == 120, "");

struct s_145140cf0_0;

void sub_145140cf0(struct s_145140cf0_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
