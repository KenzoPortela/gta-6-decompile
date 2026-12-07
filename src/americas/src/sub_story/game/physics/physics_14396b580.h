#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14396b720_32 s_1400016d0_33
#define s_14396c230_32 s_1400016d0_33
#define s_14396c530_32 s_1400016d0_33
#define s_14396b720_0 s_142d77900_33
#define s_14396c230_0 s_142d77900_33
#define s_14396c530_0 s_142d77900_33
#define s_14396c8c0_0 s_142d77900_33
#define s_14396b5d0_0 s_14396b580_0
#define s_14396c950_0 s_14396b6e0_0
#define s_14396c9c0_0 s_14396b6e0_0
#define s_14396b6e0_32 s_140001440_32
#define s_14396b720_33 s_1406d2230_34
#define s_14396b720_35 s_140166af0_37
#define s_14396b720_37 s_14001a900_38
#define s_14396b720_39 s_140166af0_37
#define s_14396b720_41 s_14001a900_38
#define s_14396b720_42 s_14001a900_38
#define s_14396b720_43 s_140003340_34
#define s_14396b720_44 s_14001a900_38
#define s_14396b720_45 s_140003340_34
#define s_14396b9e0_32 s_1400095a0_32
#define s_14396b9e0_35 s_140066dc0_40
#define s_14396b9e0_36 s_1400095a0_32
#define s_14396b9e0_39 s_140066dc0_40
#define s_14396c230_33 s_1406d2230_34
#define s_14396c230_35 s_140166af0_37
#define s_14396c230_37 s_14001a900_38
#define s_14396c230_39 s_140166af0_37
#define s_14396c230_41 s_14001a900_38
#define s_14396c230_42 s_14001a900_38
#define s_14396c230_43 s_140003340_34
#define s_14396c230_44 s_14001a900_38
#define s_14396c230_45 s_140003340_34
#define s_14396c4f0_32 s_1401184e0_32
#define s_14396c4f0_33 s_14000e2a0_37
#define s_14396c530_33 s_1406d2230_34
#define s_14396c530_34 s_1400095a0_32
#define s_14396c530_37 s_143872110_49
#define s_14396c530_38 s_1400095a0_32
#define s_14396c530_41 s_1406894d0_44
#define s_14396c9c0_32 s_1401184e0_32
#define s_14396c9c0_33 s_1401004e0_37
#define s_14396c9c0_34 s_1401184e0_32
#define s_14396c9c0_37 s_1400fabc0_32
#define s_14396c9c0_38 s_1401184e0_32
#define s_14396c9c0_39 s_1401004e0_37
#define s_14396ce50_32 s_1401184e0_32
#define s_14396ce50_34 s_1401184e0_32
#define s_14396ce50_36 s_1400095a0_32
#define s_14396ce50_39 s_1402feac0_42
#define s_14396ce50_40 s_1400095a0_32
#define s_14396ce50_43 s_1402feac0_42
#define s_14396ce50_44 s_1400095a0_32
#define s_14396ce50_47 s_140066dc0_40
#define s_14396ce50_48 s_1400095a0_32
#define s_14396ce50_51 s_140066dc0_40

struct s_14396b580_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[264];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[16];
            uint64_t f0x158_64;
            uint8_t _pad_0x160[8];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[4];
            uint64_t f0x174_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[324];
            uint32_t f0x144_32;
            uint8_t _pad1_0x148[20];
            uint32_t f0x15c_32;
            uint8_t _pad1_0x160[12];
            uint32_t f0x16c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b580_0) == 380, "");
struct s_14396b6e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[3];
            uint8_t f0xb_8;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[312];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[12];
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[8];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[8];
            uint32_t f0x184_32;
            union { uint32_t f0x188_32; float f0x188_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b6e0_0) == 396, "");
struct s_14396b720_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b720_34) == 56, "");
struct s_14396b720_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b720_36) == 56, "");
struct s_14396b720_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b720_38) == 56, "");
struct s_14396b720_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b720_40) == 56, "");
struct s_14396b9e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b9e0_33) == 16, "");
struct s_14396b9e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b9e0_34) == 40, "");
struct s_14396b9e0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b9e0_37) == 16, "");
struct s_14396b9e0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396b9e0_38) == 40, "");
struct s_14396c230_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c230_34) == 56, "");
struct s_14396c230_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c230_36) == 56, "");
struct s_14396c230_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c230_38) == 56, "");
struct s_14396c230_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c230_40) == 56, "");
struct s_14396c530_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c530_35) == 16, "");
struct s_14396c530_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c530_36) == 40, "");
struct s_14396c530_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c530_39) == 16, "");
struct s_14396c530_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c530_40) == 40, "");
struct s_14396c910_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[347];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c910_0) == 376, "");
struct s_14396c9c0_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396c9c0_36) == 341, "");
struct s_14396ce50_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_35) == 104, "");
struct s_14396ce50_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_37) == 16, "");
struct s_14396ce50_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_38) == 40, "");
struct s_14396ce50_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_41) == 16, "");
struct s_14396ce50_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_42) == 40, "");
struct s_14396ce50_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_45) == 16, "");
struct s_14396ce50_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_46) == 40, "");
struct s_14396ce50_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_49) == 16, "");
struct s_14396ce50_50 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396ce50_50) == 40, "");
#define s_14396c9c0_35 class_14668a620
#define s_14396ce50_33 class_14668a9f0

struct s_14396b580_0;
struct s_14396b580_0;
struct s_14396b6e0_0;
struct s_142d77900_33;
struct s_142d77900_33;
struct s_142d77900_33;
struct s_142d77900_33;
struct s_14396c910_0;
struct s_14396b6e0_0;
struct s_14396b6e0_0;

void sub_14396b580(struct s_14396b580_0 *a1);
void sub_14396b5d0(struct s_14396b5d0_0 *a1);
void sub_14396b6e0(struct s_14396b6e0_0 *a1, uint64_t a2, uint64_t a3);
void sub_14396b720(struct s_14396b720_0 *a1, uint8_t a2, uint8_t a3);
void sub_14396b9e0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_14396c230(struct s_14396c230_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_14396c4f0(uint32_t a1, uint32_t a2);
void sub_14396c530(struct s_14396c530_0 *a1, uint8_t a2, uint8_t a3);
void sub_14396c8c0(struct s_14396c8c0_0 *a1);
int8_t sub_14396c910(struct s_14396c910_0 *a1, float a2);
void sub_14396c950(struct s_14396c950_0 *a1);
void sub_14396c9c0(struct s_14396c9c0_0 *a1, uint128_t a2);
void sub_14396ce50(void *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
