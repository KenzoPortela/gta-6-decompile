#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#define s_14109a500_0 s_14109a370_0
#define s_14109a610_0 s_14109a370_0
#define s_14109a6e0_0 s_14109a370_0
#define s_14109a7b0_0 s_14109a370_0
#define s_14109a500_1 s_14109a370_1
#define s_14109a610_1 s_14109a370_1
#define s_14109a6e0_1 s_14109a370_1
#define s_14109a7b0_1 s_14109a370_1
#define s_14109a500_32 s_14109a370_32
#define s_14109a610_32 s_14109a370_32
#define s_14109a6e0_32 s_14109a370_32
#define s_14109a7b0_32 s_14109a370_32
#define s_14109a500_33 s_14109a370_33
#define s_14109a610_33 s_14109a370_33
#define s_14109a6e0_33 s_14109a370_33
#define s_14109a7b0_33 s_14109a370_33
#define s_14109a370_34 s_140096f50_37
#define s_14109a500_34 s_14109a370_34
#define s_14109a610_34 s_14109a370_34
#define s_14109a6e0_34 s_14109a370_34
#define s_14109a7b0_34 s_14109a370_34
#define s_14109a370_35 s_140218410_32
#define s_14109a440_0 s_1403e5690_33
#define s_14109a500_35 s_140218410_32
#define s_14109a610_35 s_140218410_32
#define s_14109a6e0_35 s_140218410_32
#define s_14109a7b0_35 s_140218410_32
#define s_144f62a80_2 s_140034e90_1

#define FD_SLOTS_class_1466987d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466987d0_vtbl { FD_SLOTS_class_1466987d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466987d0_vtbl) == 40, "");
#define FD_SLOTS_class_146699680 FD_SLOTS_class_146699460
struct class_146699680_vtbl { FD_SLOTS_class_146699680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146699680_vtbl) == 536, "");
#define FD_FIELDS_class_1466987d0 \
    union { uint64_t f0x8_64; struct class_146696f80 *f0x8_p; };
struct class_1466987d0 { union { struct class_1466987d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466987d0 
#ifdef __cplusplus
struct class_1466987d0 * ctor(struct class_146696f80 *a2); struct class_1466987d0 * ctor_2(); struct class_1466987d0 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_1466987d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466987d0) == 16, "");
#define FD_FIELDS_class_146699680 FD_FIELDS_class_146699460
struct class_146699680 { union { struct class_146699680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146699680 
#ifdef __cplusplus
struct class_146699680 * ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_146699680 * ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146699680) == 15184, "");
struct s_14109a270_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a270_0) == 16, "");
struct s_14109a270_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a270_32) == 24, "");
struct s_14109a370_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a370_0) == 16, "");
struct s_14109a370_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a370_1) == 24, "");
struct s_14109a370_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a370_32) == 48, "");
struct s_14109a370_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a370_33) == 64, "");

struct class_146696f80;
struct class_1466987d0;
struct class_146699680;
struct class_1466998a0;
#define s_1407ffe80_1 class_146696f80
struct class_146696f80;
struct s_14109a270_0;
struct s_14109a370_0;
struct s_14109a370_1;
struct s_1403e5690_33;
struct s_14109a370_0;
struct s_14109a370_1;
struct s_14109a370_0;
struct s_14109a370_1;
struct s_14109a370_0;
struct s_14109a370_1;
struct s_14109a370_0;
struct s_14109a370_1;
struct s_140034e90_1;

extern const uint8_t g_1466987d0[];
extern const uint8_t g_146699680[];
extern const uint8_t g_1466998a0[];
extern uint8_t g_149fed358[];

uint64_t sub_14109a270(struct s_14109a270_0 *a1);
uint64_t sub_14109a300(struct s_14109a370_0 *a1, uint32_t a2, struct s_14109a370_1 *a3);
uint64_t sub_14109a370(struct s_14109a370_0 *a1, struct s_14109a370_1 *a2);
void sub_14109a440(struct s_14109a440_0 *a1, void *a2);
void *sub_14109a480(void *a1);
uint64_t sub_14109a500(struct s_14109a500_0 *a1, struct s_14109a500_1 *a2);
uint64_t sub_14109a610(struct s_14109a610_0 *a1, struct s_14109a610_1 *a2);
uint64_t sub_14109a6e0(struct s_14109a6e0_0 *a1, struct s_14109a6e0_1 *a2);
uint64_t sub_14109a7b0(struct s_14109a7b0_0 *a1, struct s_14109a7b0_1 *a2);

#ifdef __cplusplus
}
#endif
