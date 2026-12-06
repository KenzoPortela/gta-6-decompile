#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f119a0_0 s_1400016d0_33
#define s_140f119a0_32 s_14061bec0_1
#define s_140f118e0_32 s_140001440_34
#define s_140f119a0_33 s_140082520_32
#define s_140f119a0_34 s_140001440_34
#define s_140f119a0_35 s_14065e440_34
#define s_140f119a0_36 s_14000bb80_33
#define s_140f119a0_37 s_140253c20_33
#define s_140f119a0_41 s_1401fc5c0_126
#define s_140f119a0_42 s_14032ad40_34
#define s_140f119a0_43 s_14032ad40_34
#define s_140f119a0_44 s_14032ad40_34
#define s_140f119a0_45 s_14032ad40_34
#define s_140f119a0_46 s_14032ad40_34
#define s_140f119a0_47 s_14032ad40_34
#define s_140f119a0_48 s_14032ad40_34
#define s_140f119a0_49 s_14032ad40_34

struct s_140f119a0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f119a0_38) == 32, "");
struct s_140f119a0_39 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f119a0_39) == 552, "");
struct s_140f119a0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f119a0_40) == 40, "");

struct s_1400016d0_33;

int32_t sub_140f118e0(void);
void sub_140f119a0(struct s_140f119a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
