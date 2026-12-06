#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401dd7c0_33 s_1401dd7c0_32
#define s_1401dd7c0_34 s_1401dd7c0_32
#define s_1401dd7c0_35 s_1401dd7c0_32
#define s_1401dd7c0_36 s_1401dd7c0_32

#define FD_SLOTS_class_14619c180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14619c180_vtbl { FD_SLOTS_class_14619c180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c180_vtbl) == 48, "");
#define FD_FIELDS_class_14619c180 \
    uint8_t _pad_0x8[264]; \
    uint8_t f0x110_8; \
    uint8_t _pad_0x111[7]; \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint64_t f0x120_64;  \
    uint8_t _pad_0x128[64]; \
    uint64_t f0x168_64;  \
    uint64_t f0x170_64;  \
    uint64_t f0x178_64;
struct class_14619c180 { union { struct class_14619c180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c180 
#ifdef __cplusplus
struct class_146186550 * class_14619be70__vf0_off1152(uint32_t a2); struct class_146186550 * class_14619c010__vf0_off1152(uint32_t a2); struct class_146186550 * class_14619c280__vf0_off1152(uint32_t a2); struct class_14619c0e0 * class_14619c1b0__vf0_off1152(uint32_t a2); uint64_t class_14619bf40__deleting_dtor_thunk(uint32_t a2); uint64_t vf1(); uint64_t vf5(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c180) == 384, "");
struct s_1401dd7c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401dd7c0_32) == 273, "");

struct class_14619bf40;
struct class_14619c180;
#define s_145098940_0 class_146186300
struct class_146186300;

void sub_1401dd720(uint8_t a1);
void sub_1401dd740(uint8_t a1);
void sub_1401dd7c0(void);
void sub_1401dd8e0(uint8_t a1);
void sub_1401dd940(struct s_145098940_0 *a1);
void sub_1401dd950(void *a1);

#ifdef __cplusplus
}
#endif
