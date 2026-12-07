#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c80db0_32 s_1400016d0_33
#define s_144c80f40_1 s_1400016d0_33
#define s_144c812e0_1 s_1400016d0_33
#define s_144c812e0_32 s_1400016d0_33
#define s_144c814f0_33 s_1400016d0_33
#define s_144c81420_1 s_1401eb240_34
#define s_144c81420_32 s_1404dd080_0
#define s_144c80f40_39 s_140c39010_0
#define s_144c80db0_1 s_144c3df10_1
#define s_144c80f40_33 s_144c80e50_32
#define s_144c812e0_34 s_144c80e50_32
#define s_144c814f0_34 s_144c80e50_32
#define s_144c80ea0_32 s_14004a9e0_33
#define s_144c80ea0_33 s_14004a9e0_33
#define s_144c80ea0_34 s_14004a9e0_33
#define s_144c80f40_34 s_144c80ee0_0
#define s_144c812e0_35 s_144c80ee0_0
#define s_144c814f0_35 s_144c80ee0_0
#define s_144c80ee0_32 s_14004a9e0_33
#define s_144c80ee0_33 s_14004a9e0_33
#define s_144c80ee0_34 s_14004a9e0_33
#define s_144c80ee0_35 s_14004a9e0_33
#define s_144c80f40_32 s_140001550_32
#define s_144c80f40_35 s_1423be3e0_32
#define s_144c80f40_36 s_140066da0_32
#define s_144c80f40_37 s_140101320_33
#define s_144c80f40_38 s_140052c00_37
#define s_144c80f40_40 s_140003a10_33
#define s_144c80f40_41 s_140003fc0_33
#define s_144c80f40_42 s_1401eaf20_36
#define s_144c80f40_43 s_140001440_34
#define s_144c80f40_44 s_140002320_36
#define s_144c812e0_33 s_14036c0e0_0
#define s_144c814f0_32 s_140001550_32
#define s_144c814f0_36 s_140003a10_33
#define s_144c814f0_37 s_140003a10_33
#define s_144c814f0_38 s_1400019e0_34

struct s_144c80e50_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c80e50_32) == 64, "");
struct s_144c80ee0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c80ee0_0) == 20, "");
struct s_144c80f40_2 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[236];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c80f40_2) == 392, "");
#define s_144c81420_0 class_146393b60
#define s_144c80f40_0 class_14670eb00
#define s_144c812e0_0 class_14670eb00
#define s_144c813b0_0 class_14670eb00
#define s_144c814f0_0 class_14670eb00

struct class_14670eb00;
struct s_144c3df10_1;
struct s_144c80ee0_0;
struct s_1400016d0_33;
struct s_144c80f40_2;
struct s_1400016d0_33;
#define s_144c81420_0 class_146393b60
struct class_146393b60;
struct s_1401eb240_34;

int32_t sub_144c80ea0(void *a1);
int32_t sub_144c80ee0(struct s_144c80ee0_0 *a1);
void sub_144c81420(struct s_144c81420_0 *a1, struct s_144c81420_1 *a2);
uint64_t sub_144c814f0(struct class_14670eb00 *a1, void *a2);

#ifdef __cplusplus
}
#endif
