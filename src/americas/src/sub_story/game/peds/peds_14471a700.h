#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14471a790_32 s_1400016d0_33
#define s_14471ab10_32 s_1400016d0_33
#define s_14471abb0_32 s_1400016d0_33
#define s_14471adf0_32 s_1400016d0_33
#define s_14471acc0_36 s_14411b450_0
#define s_14471a790_33 s_14002fb50_34
#define s_14471a790_35 s_1407494e0_37
#define s_14471a790_36 s_140001440_32
#define s_14471a890_32 s_140001550_32
#define s_14471a890_33 s_140001440_32
#define s_14471a890_35 s_140001440_32
#define s_14471a890_36 s_140081150_36
#define s_14471a890_37 s_140001440_32
#define s_14471a890_39 s_140001550_33
#define s_14471ab10_34 s_140001440_32
#define s_14471ab10_35 s_1400019e0_34
#define s_14471abb0_33 s_140084350_37
#define s_14471abb0_34 s_14002fb50_34
#define s_14471ac30_0 s_140001440_32
#define s_14471ac30_32 s_140001440_34
#define s_14471acc0_34 s_140001440_34
#define s_14471acc0_35 s_140001440_32
#define s_14471adf0_34 s_140001440_32
#define s_14471adf0_35 s_140081150_36
#define s_14471adf0_36 s_140001440_32
#define s_14471adf0_37 s_140001440_34

struct s_14471a790_34 {
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[948];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471a790_34) == 2208, "");
struct s_14471a890_34 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471a890_34) == 2208, "");
struct s_14471ab10_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471ab10_33) == 2208, "");
struct s_14471acc0_33 {
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint8_t _pad_0x4e0[952];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471acc0_33) == 2208, "");
struct s_14471adf0_33 {
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint8_t _pad_0x4e0[952];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471adf0_33) == 2208, "");
#define s_14471acc0_32 class_1462e6510
#define s_14471abb0_0 class_1463ca1c0
#define s_14471acc0_0 class_1463ca1c0
#define s_14471adf0_0 class_1463ca1c0
#define s_14471a890_38 class_146628a10
#define s_14471ab10_0 class_14666bfc0

struct class_14666bfc0;
struct s_140001440_32;

void sub_14471ab10(struct class_14666bfc0 *a1);
void sub_14471abb0(struct class_14666bfc0 *a1);
void sub_14471ac30(struct s_14471ac30_0 *a1, uint32_t a2);
int32_t sub_14471acc0(struct class_14666bfc0 *a1);
int8_t sub_14471adf0(struct class_14666bfc0 *a1);

#ifdef __cplusplus
}
#endif
