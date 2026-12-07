#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417bc550_1 s_1400016d0_33
#define s_1417bc550_34 s_14002cd70_0
#define s_1417bc550_39 s_14002cd70_0
#define s_1417bc550_41 s_14002eb40_35
#define s_1417bc550_40 s_140038650_32
#define s_1417bc550_37 s_140105560_48
#define s_1417bc550_0 s_14007c4d0_32
#define s_1417bc550_32 s_1401e2bc0_32
#define s_1417bc550_33 s_1401e2bc0_32
#define s_1417bc550_42 s_1400095a0_32
#define s_1417bc550_45 s_140066dc0_40
#define s_1417bc550_46 s_1400095a0_32
#define s_1417bc550_49 s_140066dc0_40
#define s_1417bc550_50 s_1400095a0_32
#define s_1417bc550_53 s_140066dc0_40

struct s_1417bc550_35 {
    uint8_t _pad_0x0[4608];
    union { uint32_t f0x1200_32; float f0x1200_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_35) == 4612, "");
struct s_1417bc550_36 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[124];
    union { uint32_t f0x1204_32; float f0x1204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_36) == 4616, "");
struct s_1417bc550_38 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_38) == 52, "");
struct s_1417bc550_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_43) == 16, "");
struct s_1417bc550_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_44) == 40, "");
struct s_1417bc550_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_47) == 16, "");
struct s_1417bc550_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_48) == 40, "");
struct s_1417bc550_51 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_51) == 16, "");
struct s_1417bc550_52 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc550_52) == 40, "");
#define s_1417bc550_2 class_1462e6510

struct s_14007c4d0_32;
struct s_1400016d0_33;
#define s_1417bc550_2 class_1462e6510
struct class_1462e6510;

extern const v256_t g_146178d60;

void sub_1417bc550(struct s_1417bc550_0 *a1, struct s_1417bc550_1 *a2, struct s_1417bc550_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
