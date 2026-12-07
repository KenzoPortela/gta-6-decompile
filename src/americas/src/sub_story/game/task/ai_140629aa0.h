#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#define s_14062a2b0_0 s_140003c80_0
#define s_140629c60_0 s_140188290_0
#define s_140629fe0_32 s_14023cbc0_0
#define s_14062a0e0_32 s_14023cbc0_0
#define s_14062a0e0_33 s_14023d040_32
#define s_14062a0e0_0 s_14023dde0_0
#define s_14062a1b0_0 s_140249010_0
#define s_140629aa0_32 s_1400b2080_37
#define s_140629aa0_33 s_1400535c0_34
#define s_140629aa0_34 s_140001440_32
#define s_140629e00_32 s_140466240_0
#define s_140629ed0_32 s_140001440_32
#define s_14062a2b0_32 s_140003c80_32
#define s_14062a4c0_32 s_140001440_32
#define s_14062a4c0_33 s_14000e2a0_37
#define s_14062a550_32 s_140001830_35
#define s_14062a9e0_33 s_140003c30_33

#define FD_SLOTS_class_1463cdd50 FD_SLOTS_class_1463cdf10 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1463cdd50_vtbl { FD_SLOTS_class_1463cdd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdd50_vtbl) == 152, "");
#define FD_SLOTS_class_146685a80 FD_SLOTS_class_1466851e0
struct class_146685a80_vtbl { FD_SLOTS_class_146685a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146685a80_vtbl) == 728, "");
#define FD_FIELDS_class_1463cdd50 FD_FIELDS_class_1463cdf10
struct class_1463cdd50 { union { struct class_1463cdd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdd50 
#ifdef __cplusplus
struct class_1463cdd50 * deleting_dtor(uint32_t a2); uint64_t vf9(); void dtor(); void vf18(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdd50) == 48, "");
#define FD_FIELDS_class_146685a80 FD_FIELDS_class_1466851e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x410_32; \
            uint32_t f0x414_32; \
            uint64_t f0x418_64; \
            uint8_t f0x420_8; \
            uint8_t _pad_0x421[3]; \
            uint32_t f0x424_32; \
            uint8_t _pad_0x428[4]; \
            uint32_t f0x42c_32; \
            uint64_t f0x430_64; \
            uint64_t f0x438_64;  \
            uint32_t f0x440_32; \
            uint32_t f0x444_32; \
            uint64_t f0x448_64;  \
            uint64_t f0x450_64; \
            uint16_t f0x458_16; \
            uint8_t _pad_0x45a[6]; \
            uint8_t f0x460_8; \
            uint8_t _pad_0x461[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x410_64; \
            uint8_t _pad1_0x418[8]; \
            uint32_t f0x420_32; \
            uint64_t f0x424_64; \
        }; \
    };
struct class_146685a80 { union { struct class_146685a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146685a80 
#ifdef __cplusplus
int32_t sub_1407d1390(uint64_t a2); int32_t sub_1448819c0(); int32_t sub_144881dc0(); int32_t vf2(struct s_140cea630_1 *a2, uint64_t a3); int32_t vf47(); int32_t vf48(); int32_t vf55(uint32_t a2); int32_t vf57(); int8_t vf15(); int8_t vf85(); struct class_146685a80 * ctor(uint64_t a2); struct class_146685a80 * ctor_2(); struct class_146685a80 * deleting_dtor(uint32_t a2); uint64_t sub_144881c30(); uint64_t vf26(struct s_140cea630_1 *a2, uint32_t a3); uint64_t vf44(); uint64_t vf46(); uint64_t vf64(uint32_t a2, uint32_t a3); uint64_t vf75(void *a2, uint8_t a3); uint64_t vf76(uint8_t a2); uint64_t vf84(); uint64_t vf86(); uint64_t vf87(); void dtor(); void sub_140629e60(); void sub_1407cf9d0(struct s_1407ce9d0_32 *a2); void vf43(struct s_1403d2260_32 *a2); void vf49(); void vf5(); void vf52(struct s_140663830_1 *a2, uint64_t a3); void vf54(struct s_140662d40_1 *a2, uint64_t a3); void vf71(struct s_1407d0970_1 *a2, uint8_t a3); void vf82(); void vf83(); void vf88();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146685a80) == 1136, "");
struct s_140629d10_0 {
    uint8_t _pad_0x0[724];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629d10_0) == 736, "");
struct s_140629f90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f90_0) == 16, "");
struct s_14062a410_0 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a410_0) == 336, "");
struct s_14062a550_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12808];
    uint32_t f0x3210_32;
    uint8_t _pad_0x3214[12];
    uint64_t f0x3220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a550_0) == 12840, "");
struct s_14062a9e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a9e0_32) == 24, "");
#define s_140629cf0_0 class_146536e00
#define s_140629c60_32 class_146628a10
#define s_140629dd0_0 class_146685a80
#define s_140629e60_0 class_146685a80
#define s_14062a4c0_0 class_146703e10

struct class_1463cdd50;
struct class_1466851e0;
struct class_1466854c0;
struct class_146685a80;
struct class_146685d60;
struct class_146703e10;
struct class_146705a30;
struct class_146712b10;
struct s_140188290_0;
#define s_140629cf0_0 class_146536e00
struct class_146536e00;
struct s_140629d10_0;
#define s_140629dd0_0 class_146685a80
struct class_146685a80;
struct s_140629f90_0;
struct s_14023dde0_0;
struct s_140249010_0;
struct s_140003c80_0;
struct s_14062a410_0;
struct s_14062a550_0;
#define s_14534b5c0_0 class_146712db0
struct class_146712db0;

extern uint64_t g_1492d7b08;

void sub_140629bd0(void *a1);
void sub_140629be0(struct class_146705a30 *a1);
void sub_140629c60(struct s_140629c60_0 *a1);
void sub_140629cf0(struct s_140629cf0_0 *a1);
void sub_140629d10(struct s_140629d10_0 *a1, void *a2);
void sub_140629dd0(struct s_140629dd0_0 *a1);
void sub_140629f90(struct s_140629f90_0 *a1);
uint64_t sub_14062a0e0(struct s_14062a0e0_0 *a1);
uint64_t sub_14062a150(void *a1);
void sub_14062a1b0(struct s_14062a1b0_0 *a1);
void sub_14062a270(struct s_14534b5c0_0 *a1);
void sub_14062a290(struct s_14534b5c0_0 *a1);
void sub_14062a2b0(struct s_14062a2b0_0 *a1);
struct s_14062a410_0 *sub_14062a3f0(void *a1, struct s_14062a410_0 *a2);
uint64_t sub_14062a410(struct s_14062a410_0 *a1, uint64_t a2);
void sub_14062a550(struct s_14062a550_0 *a1, uint64_t a2);
void sub_14062a9e0(void *a1, uint32_t a2, uint32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
