#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1410fb590_0 s_1410fb530_0
#define s_1410fb600_0 s_1410fb530_0

#define FD_SLOTS_class_1463e25d0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e25d0_vtbl { FD_SLOTS_class_1463e25d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e25d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e25d0 FD_FIELDS_class_1466c7160
struct class_1463e25d0 { union { struct class_1463e25d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e25d0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e25d0 * ctor(struct class_1463e2580 *a2); struct class_1463e25d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e25d0) == 1640, "");
struct s_1410fae40_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fae40_32) == 24, "");
struct s_1410fb530_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb530_0) == 60, "");
#define s_1410fae40_0 class_1463e25d0

struct class_1463e25d0;
struct s_1410fb530_0;
struct s_1410fb530_0;
struct s_1410fb530_0;

void sub_1410fae40(struct class_1463e25d0 *a1);
int32_t sub_1410fb530(struct s_1410fb530_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_1410fb590(struct s_1410fb590_0 *a1, uint8_t a2, uint8_t a3);
void sub_1410fb600(struct s_1410fb600_0 *a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
