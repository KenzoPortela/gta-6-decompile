#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb0910_0 s_140179e90_34
#define s_140fb0490_37 s_1401936f0_33
#define s_140fb0490_42 s_1401936f0_33
#define s_140fb0490_33 s_140238170_32
#define s_140fb08a0_0 s_140238170_32
#define s_140fb0490_34 s_140238170_36
#define s_140fb0490_32 s_140031d50_32
#define s_140fb0490_36 s_1400095a0_32
#define s_140fb0490_38 s_1400095a0_32
#define s_140fb0490_41 s_1400095a0_32
#define s_140fb0490_43 s_1400095a0_32
#define s_140fb0850_1 s_140079d80_33

struct s_140fb0490_35 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0490_35) == 376, "");
struct s_140fb0490_39 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0490_39) == 1168, "");
struct s_140fb0490_40 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[880];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0490_40) == 1152, "");
#define s_140fb0910_1 class_146208640
#define s_140fb0490_0 class_14653e240

#define s_140fb0490_0 class_14653e240
struct class_14653e240;
struct s_140079d80_33;
struct s_140238170_32;
struct s_140179e90_34;
#define s_140fb0910_1 class_146208640
struct class_146208640;

int8_t sub_140fb0490(struct s_140fb0490_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_140fb0850(struct s_140fb08a0_0 *a1, struct s_140fb0850_1 *a2, uint32_t a3);
int8_t sub_140fb08a0(struct s_140fb08a0_0 *a1, struct s_140fb0910_1 *a2, int32_t a3);
int8_t sub_140fb0910(struct s_140fb0910_0 *a1, struct s_140fb0910_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
