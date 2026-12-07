#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14431dca0_0 s_1400016d0_33
#define s_14431e330_0 s_140003fc0_0
#define s_14431e330_1 s_1400155c0_1
#define s_14431e640_32 s_1408ac060_33
#define s_14431e640_34 s_140002320_36
#define s_14431e950_0 s_140003fc0_0
#define s_14431e950_1 s_1400155c0_1
#define s_14431ec90_34 s_1400535c0_34
#define s_14431ec90_35 s_1402018a0_1
#define s_14431ec90_36 s_142714120_34
#define s_14431f1c0_0 s_14002cd70_41
#define s_14431f200_32 s_140007210_32
#define s_140a319b0_0 s_1400016d0_33

#define FD_SLOTS_class_1465c5790 FD_SLOTS_class_14647da00 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1465c5790_vtbl { FD_SLOTS_class_1465c5790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5790_vtbl) == 136, "");
#define FD_SLOTS_class_1465c5820 FD_SLOTS_class_1465c5790
struct class_1465c5820_vtbl { FD_SLOTS_class_1465c5820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5820_vtbl) == 136, "");
#define FD_SLOTS_class_1465d34e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d34e0_vtbl { FD_SLOTS_class_1465d34e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d34e0_vtbl) == 72, "");
#define FD_FIELDS_class_1465c5790 FD_FIELDS_class_14647da00
struct class_1465c5790 { union { struct class_1465c5790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5790 
#ifdef __cplusplus
struct class_1465c5790 * ctor(uint64_t a2, void *a3); void sub_14431ec90(); void vf15(struct s_140003fc0_0 *a2); void vf16(struct s_140003fc0_0 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5790) == 48, "");
#define FD_FIELDS_class_1465c5820 FD_FIELDS_class_1465c5790
struct class_1465c5820 { union { struct class_1465c5820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5820 
#ifdef __cplusplus
struct class_1465c5820 * ctor(struct class_1465d3530 *a2, void *a3); void vf15(struct s_140003fc0_0 *a2); void vf16(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5820) == 48, "");
#define FD_FIELDS_class_1465d34e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d34e0 { union { struct class_1465d34e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d34e0 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d34e0) == 16, "");
struct s_14431e640_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431e640_33) == 144, "");
struct s_14431ec90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431ec90_32) == 40, "");
struct s_14431ec90_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431ec90_33) == 48, "");
struct s_14431f7b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431f7b0_0) == 24, "");
struct s_14431f7b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431f7b0_32) == 40, "");
struct s_14431f7b0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431f7b0_33) == 48, "");
struct s_14431f7b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431f7b0_34) == 72, "");
#define s_14431ec90_0 class_1465c5790
#define s_14431da30_32 class_146628a10
#define s_14431fb20_32 class_146628a10

struct class_14659e650;
struct class_1465c5790;
struct class_1465c5820;
struct class_1465d34e0;
struct class_1465d3530;
struct s_1401ef860_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_14002cd70_41;
struct s_14431f7b0_0;

extern const uint8_t g_1465c5790[];
extern const uint8_t g_1465c5820[];
extern const uint8_t g_1465d34e0[];
extern const uint8_t g_1465e4018[];
extern const uint8_t g_1465e4024[];
extern const uint8_t g_1465e4028[];
extern const uint8_t g_1465e402c[];
extern const uint8_t g_1465e4030[];
extern const uint8_t g_1465e4034[];
extern uint64_t g_146cbe778;

int8_t class_1465d3530__vf5(uint64_t a1, uint32_t a2);
void *class_1465d3530__vf6(uint64_t a1, void *a2);
void *sub_14431db20(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d3530__vf8(void);
int8_t class_1465c5820__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5820__vf1(uint64_t a1, void *a2);
void *sub_14431dbe0(uint64_t a1, void *a2);
void sub_14431dc90(struct s_14431dca0_0 *a1, struct s_14431e330_0 *a2);
void sub_14431dca0(struct s_14431dca0_0 *a1, struct s_14431e330_0 *a2);
void sub_14431e330(struct s_14431e330_0 *a1, struct s_14431e330_1 *a2, void *a3);
void sub_14431e640(struct s_140a319b0_0 *a1, struct s_14431e950_0 *a2);
void sub_14431e810(struct s_140a319b0_0 *a1, struct s_14431e950_0 *a2, uint8_t a3);
void sub_14431e950(struct s_14431e950_0 *a1, struct s_14431e950_1 *a2, void *a3);
void sub_14431ec50(struct class_1465c5790 *a1);
void *sub_14431f1c0(struct s_14431f1c0_0 *a1);
void sub_14431f200(struct s_1401ef860_0 *a1, uint32_t a2, void *a3);
int32_t sub_14431f7b0(struct s_14431f7b0_0 *a1);
int8_t class_1465c5790__vf0(uint64_t a1, uint32_t a2);
struct class_1465d34e0 *sub_14431faf0(void);

#ifdef __cplusplus
}
#endif
