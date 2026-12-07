#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f46ee0_32 s_1400e7bc0_33
#define s_140f46f70_32 s_1401180c0_34
#define s_140f47000_1 s_1400aee10_35
#define s_140f47060_1 s_14043d4c0_37
#define s_140f47060_2 s_140001440_32

struct s_140f46ee0_1 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[95];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46ee0_1) == 126, "");
struct s_140f46f70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[84];
            uint16_t f0x7c_16;
            uint8_t _pad_0x7e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46f70_1) == 128, "");
struct s_140f470c0_32 {
    uint8_t _pad_0x0[4526];
    uint16_t f0x11ae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f470c0_32) == 4528, "");
#define s_140f46f70_2 class_146208640

struct class_146535450;
struct class_146545240;
struct s_140f46ee0_1;
struct s_140f46f70_1;
#define s_140f46f70_2 class_146208640
struct class_146208640;
struct s_1400aee10_35;
struct s_14043d4c0_37;
struct s_140001440_32;

int32_t sub_140f470c0(int32_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
