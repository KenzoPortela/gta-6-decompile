#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e9850_2 s_140244c40_0
#define s_1405e9a90_2 s_1405e9850_2
#define s_1405e99c0_0 s_140187c20_33
#define s_1405e99c0_33 s_1405e99c0_0
#define s_1405e9a40_32 s_14004a9e0_33
#define s_143133f20_0 s_14024bbb0_33
#define s_14024bbb0_33 s_140245e50_0

struct s_1405e9850_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint16_t f0x48_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e9850_0) == 74, "");
struct s_1405e99c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e99c0_32) == 16, "");
struct s_1405e9a90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[2];
            uint16_t f0x4c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e9a90_0) == 78, "");

struct s_1405e9850_0;
struct s_140244c40_0;
struct s_140187c20_33;
struct s_1405e9a90_0;
struct s_140244c40_0;
struct s_140245e50_0;

extern uint64_t g_149fea2f0;

int32_t sub_1405e9850(struct s_1405e9850_0 *a1, struct s_143133f20_0 *a2, struct s_1405e9850_2 *a3, uint8_t a4);
int32_t sub_1405e99c0(struct s_1405e99c0_0 *a1);
uint64_t class_146690ec0__vf4(void);
int32_t sub_1405e9a90(struct s_1405e9a90_0 *a1, struct s_143133f20_0 *a2, struct s_1405e9a90_2 *a3);

#ifdef __cplusplus
}
#endif
