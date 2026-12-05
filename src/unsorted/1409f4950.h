#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f49a0_32 s_1400016d0_33
#define s_1409f4c10_0 s_1400016d0_33
#define s_1409f4c40_0 s_1400016d0_33
#define s_1409f4cb0_0 s_1400016d0_33
#define s_1409f4e30_32 s_1400016d0_33
#define s_1409f4f90_32 s_1400016d0_33
#define s_1409f5140_32 s_1400016d0_33
#define s_1409f49a0_0 s_1405295c0_0
#define s_1409f4e30_0 s_1405295c0_0
#define s_1409f4f90_0 s_1405295c0_0
#define s_1409f5140_0 s_1405295c0_0
#define s_1409f49a0_39 s_14089e410_0
#define s_1409f4950_0 s_140007210_32
#define s_1409f49a0_34 s_140082570_33
#define s_1409f49a0_35 s_14006a130_0
#define s_1409f49a0_36 s_14005b270_35
#define s_1409f49a0_37 s_14089e920_33
#define s_1409f49a0_38 s_140480eb0_39
#define s_1409f4c40_32 s_140001550_32
#define s_1409f4c40_34 s_140003a10_33
#define s_1409f4cb0_32 s_140001550_32
#define s_1409f4cb0_34 s_140003a10_33
#define s_1409f4d30_32 s_140001440_32
#define s_1409f4d30_33 s_14038f2e0_39
#define s_1409f4db0_32 s_140008b80_2
#define s_1409f4e30_34 s_140340570_37
#define s_1409f4f90_34 s_140096250_33
#define s_1409f4f90_35 s_14063a740_0
#define s_1409f5140_34 s_1404e8560_0
#define s_1409f5140_35 s_140001bf0_32
#define s_1409f5140_38 s_1409d8470_35
#define s_1409f5140_39 s_1401457e0_35
#define s_1409f5140_40 s_140423560_37
#define s_1409f5140_41 s_14003d350_38
#define s_1409f5140_42 s_140051d40_34
#define s_1409f5140_43 s_140423560_37
#define s_140074070_0 s_1400016d0_33
#define s_14522cfc0_0 s_1400016d0_33

struct s_1409f49a0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[364];
            uint32_t f0x16c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[365];
            uint8_t f0x16d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f49a0_33) == 368, "");
struct s_1409f4c10_32 {
    uint8_t _pad_0x0[7952];
    uint8_t f0x1f10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4c10_32) == 7953, "");
struct s_1409f4e30_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4e30_33) == 4232, "");
struct s_1409f4f90_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4f90_33) == 4232, "");
struct s_1409f5140_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5140_33) == 4232, "");
struct s_1409f5140_36 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5140_36) == 4296, "");
struct s_1409f5140_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5140_37) == 24, "");
#define s_1409f4c40_33 class_1463e5de0
#define s_1409f4cb0_33 class_1463e5de0

struct s_1400016d0_33;
struct s_140007210_32;
struct s_1405295c0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1405295c0_0;
struct s_1405295c0_0;
struct s_1405295c0_0;
struct s_1400016d0_33;

extern uint8_t g_1499aa0d4[];
extern uint8_t g_1499aa0d8[];
extern uint32_t g_1499aa0dc;

int32_t sub_1409f4950(struct s_1409f4950_0 *a1);
void sub_1409f4990(void *a1);
void sub_1409f49a0(struct s_1409f49a0_0 *a1);
int32_t sub_1409f4be0(struct s_140074070_0 *a1, uint32_t a2);
int8_t sub_1409f4c10(struct s_1409f4c10_0 *a1);
int32_t sub_1409f4c40(struct s_1409f4c40_0 *a1);
int32_t sub_1409f4cb0(struct s_1409f4cb0_0 *a1);
int32_t sub_1409f4d30(struct s_14522cfc0_0 *a1, void *a2);
int32_t sub_1409f4db0(struct s_14522cfc0_0 *a1);
void sub_1409f4e30(struct s_1409f4e30_0 *a1);
void sub_1409f4f90(struct s_1409f4f90_0 *a1);
int32_t sub_1409f5140(struct s_1409f5140_0 *a1);

#ifdef __cplusplus
}
#endif
