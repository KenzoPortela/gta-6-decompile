#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1e660_1 s_1400016d0_33
#define s_140d1e6b0_1 s_1400016d0_33
#define s_140d1e710_1 s_1400016d0_33
#define s_140d1e760_1 s_1400016d0_33
#define s_140d1e800_0 s_1400016d0_33
#define s_140d1e8c0_1 s_1400016d0_33
#define s_140d1e8c0_33 s_14002cd70_0
#define s_140d1e660_32 s_1401e2bc0_32
#define s_140d1e6b0_32 s_1401e2bc0_32
#define s_140d1e710_32 s_1401e2bc0_32
#define s_140d1e760_32 s_1401e2bc0_32
#define s_140d1e7c0_0 s_14005d3e0_42
#define s_140d1e800_32 s_1401e2bc0_32
#define s_140d1e8c0_32 s_1401e2bc0_32
#define s_140d1e8c0_35 s_140166af0_37
#define s_140d1e8c0_37 s_14001a900_38
#define s_140d1e8c0_38 s_14002cc50_32
#define s_140d1e8c0_40 s_140166af0_37
#define s_140d1e8c0_42 s_14001a900_38
#define s_140d1e8c0_43 s_140166af0_45
#define s_140d1e8c0_45 s_140166af0_37
#define s_140d1e8c0_46 s_14001a900_38
#define s_140d1e8c0_47 s_14069ee20_45
#define s_140d1e8c0_48 s_1400ce2c0_32
#define s_140d1e8c0_50 s_14001a900_38
#define s_140d1e8c0_51 s_1402d1a50_50
#define s_140d1e8c0_52 s_14001a900_38
#define s_140d1e8c0_53 s_140003340_34
#define s_140d1e8c0_54 s_14001a900_38
#define s_140d1e8c0_55 s_140003340_34
#define s_140d1e8c0_56 s_140003340_34
#define s_140d1e8c0_57 s_140003340_34
#define s_140d1e8c0_58 s_140003340_34
#define s_140d1ee90_32 s_1401e2bc0_32
#define s_140d1ee90_34 s_140166af0_37
#define s_140d1ee90_36 s_14001a900_38
#define s_140d1ee90_37 s_14002cc50_32
#define s_140d1ee90_39 s_140166af0_37
#define s_140d1ee90_40 s_14001a900_38
#define s_140d1ee90_41 s_140c2b090_50
#define s_140d1ee90_43 s_14001a900_38
#define s_140d1ee90_44 s_1402af490_58
#define s_140d1ee90_45 s_14001a900_38
#define s_140d1ee90_46 s_140003340_34
#define s_140d1ee90_47 s_140003340_34
#define s_140d1ee90_48 s_140003340_34
#define s_140d1d350_1 s_1400016d0_33

#define FD_SLOTS_class_146512060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146512060_vtbl { FD_SLOTS_class_146512060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146512060_vtbl) == 88, "");
#define FD_FIELDS_class_146512060 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint16_t f0x10_16;
struct class_146512060 { union { struct class_146512060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146512060 
#ifdef __cplusplus
int8_t vf6(struct s_1400016d0_33 *a2, uint32_t a3, void *a4, uint8_t a5); struct class_146512060 * vf0(uint32_t a2); void sub_140d1e8c0(struct s_1400016d0_33 *a2, float a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146512060) == 18, "");
struct s_140d1e8c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8c0_34) == 56, "");
struct s_140d1e8c0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8c0_36) == 56, "");
struct s_140d1e8c0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8c0_39) == 56, "");
struct s_140d1e8c0_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8c0_41) == 56, "");
struct s_140d1e8c0_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8c0_44) == 56, "");
struct s_140d1e8c0_49 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8c0_49) == 56, "");
struct s_140d1ee90_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ee90_33) == 56, "");
struct s_140d1ee90_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ee90_35) == 56, "");
struct s_140d1ee90_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ee90_38) == 56, "");
struct s_140d1ee90_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ee90_42) == 56, "");
#define s_140d1e6b0_0 class_146512060
#define s_140d1e760_0 class_146512060
#define s_140d1e8c0_0 class_146512060

struct class_146512060;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140d1e6b0_0 class_146512060
struct class_146512060;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140d1e760_0 class_146512060
struct class_146512060;
struct s_1400016d0_33;
struct s_14005d3e0_42;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146170ea0[];

int32_t sub_140d1e660(uint16_t a1, struct s_140d1e660_1 *a2);
void sub_140d1e6b0(struct s_140d1e6b0_0 *a1, struct s_140d1e6b0_1 *a2);
int32_t sub_140d1e710(uint16_t a1, struct s_140d1e710_1 *a2);
void sub_140d1e760(struct s_140d1e760_0 *a1, struct s_140d1e760_1 *a2);
int8_t sub_140d1e7c0(struct s_140d1e7c0_0 *a1, struct s_140d1d350_1 *a2);
void sub_140d1e800(struct s_140d1e800_0 *a1, uint16_t a2, float a3);
float sub_140d1ee50(uint128_t a1, float a2, uint128_t a3);
int32_t sub_140d1ee90(uint16_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
