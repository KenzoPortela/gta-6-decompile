#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f1cee0_0 s_140003fc0_0
#define s_142f1d2b0_1 s_142f1d260_16

#define FD_SLOTS_class_146399dd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146399dd0_vtbl { FD_SLOTS_class_146399dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146399dd0_vtbl) == 16, "");
#define FD_SLOTS_class_1463a6970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463a6970_vtbl { FD_SLOTS_class_1463a6970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6970_vtbl) == 16, "");
#define FD_FIELDS_class_146399dd0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146399dd0 { union { struct class_146399dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146399dd0 
#ifdef __cplusplus
struct class_146399dd0 * ctor(); struct class_146399dd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146399dd0) == 40, "");
#define FD_FIELDS_class_1463a6970 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463a6970 { union { struct class_1463a6970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a6970 
#ifdef __cplusplus
struct class_1463a6970 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6970) == 24, "");
struct s_142f1cb10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1cb10_0) == 104, "");
struct s_142f1d260_16 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1d260_16) == 88, "");

struct class_146399dd0;
struct class_1463a6970;
struct class_14659e650;
struct s_142f1cb10_0;
struct s_140003fc0_0;
struct s_142f1d260_16;
struct s_142f1d260_16;

extern const uint8_t g_146399dd0[];
extern uint64_t g_146a5df08;
extern uint64_t g_146a5e010;

void sub_142f1cb10(struct s_142f1cb10_0 *a1);
void sub_142f1cee0(struct s_142f1cee0_0 *a1);
struct class_14659e650 *class_146399dd0__vf1(void);
struct class_14659e650 *class_1463a6970__vf1(void);
struct s_142f1d260_16 *sub_142f1d260(void);
void sub_142f1d2b0(uint64_t a1, struct s_142f1d2b0_1 *a2);
void sub_142f1d2f0(uint64_t a1, struct s_142f1cb10_0 *a2);

#ifdef __cplusplus
}
#endif
