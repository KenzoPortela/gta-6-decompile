#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8d760_33 s_14000af30_33
#define s_140a8d910_34 s_140a8d760_32
#define s_140a8dc10_32 s_140a8d760_32
#define s_140a8d760_34 s_140001440_32
#define s_140a8d910_32 s_140a8d760_34
#define s_140a8d760_35 s_1400668b0_32
#define s_140a8d890_2 s_140063cc0_0
#define s_140a8d910_1 s_14007bb30_1
#define s_140a8d910_37 s_14000cce0_40
#define s_144eb6c10_0 s_14000e2a0_36

struct s_140a8d760_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d760_32) == 88, "");
struct s_140a8d910_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1768];
            uint16_t f0x6e8_16;
            uint8_t _pad_0x6ea[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1768];
            uint32_t f0x6e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d910_33) == 1772, "");
struct s_140a8d910_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d910_35) == 60, "");
struct s_140a8d910_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[44];
            uint16_t f0x44_16;
            uint8_t _pad_0x46[5];
            uint8_t f0x4b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d910_36) == 76, "");
#define s_140a8d910_0 class_1466cce70
#define s_140a8dc10_0 class_1466cce70

struct class_1466cce70;
struct s_140063cc0_0;
struct s_14007bb30_1;
struct s_14000e2a0_36;

int8_t sub_140a8d850(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_140a8d890(struct class_1466cce70 *a1, void *a2, struct s_140a8d890_2 *a3);
uint64_t sub_140a8d900(void *a1);
int32_t sub_140a8d910(struct class_1466cce70 *a1, struct s_140a8d910_1 *a2);
int32_t sub_140a8db60(struct s_144eb6c10_0 *a1, int32_t a2, void *a3);
uint64_t sub_140a8dc10(struct class_1466cce70 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
