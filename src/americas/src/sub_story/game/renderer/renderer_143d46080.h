#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d464d0_0 s_140275f80_1
#define s_143d46150_0 s_141a3e500_0
#define s_143d46080_0 s_1407b64d0_34
#define s_143d46470_0 s_143d46150_1
#define s_143d46150_3 s_14037f420_0
#define s_143d46150_33 s_140193c00_37
#define s_143d46470_32 s_1401506a0_32
#define s_143d46470_33 s_1407349a0_36
#define s_143d464d0_1 s_14004cb50_0
#define s_143d464d0_32 s_140fa4b30_32
#define s_143d464d0_34 s_14001a900_33
#define s_143d464d0_35 s_1400095e0_32
#define s_143d46670_33 s_140014c60_34
#define s_140034820_0 s_140001440_32
#define s_141a3e500_0 s_140001550_33

struct s_143d460e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d460e0_0) == 16, "");
struct s_143d46150_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d46150_1) == 40, "");
struct s_143d464d0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint16_t f0x34_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d464d0_33) == 64, "");
struct s_143d46670_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d46670_32) == 32, "");
#define s_143d46150_32 class_146628a10
#define s_143d46150_34 class_146628a10

struct class_1465462d0;
struct s_140001440_32;
struct s_1407b64d0_34;
struct s_143d460e0_0;
struct s_140001550_33;
struct s_143d46150_1;
struct s_14037f420_0;
struct s_143d46150_1;
struct s_140275f80_1;
struct s_14004cb50_0;

void sub_143d46080(struct s_143d46080_0 *a1, void *a2);
void sub_143d460e0(struct s_143d460e0_0 *a1, uint32_t a2);
int8_t sub_143d46150(struct s_143d46150_0 *a1, struct s_143d46150_1 *a2, uint64_t a3, struct s_143d46150_3 *a4);
int32_t sub_143d46470(struct s_143d46470_0 *a1, uint32_t a2);
void sub_143d464d0(struct s_143d464d0_0 *a1, struct s_143d464d0_1 *a2, struct s_140034820_0 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
