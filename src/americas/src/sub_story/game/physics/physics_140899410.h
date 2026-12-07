#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#define s_140899410_32 s_1400df830_32
#define s_140899670_0 s_1400df830_32
#define s_1408995f0_32 s_140001550_32
#define s_1408995f0_33 s_140003a10_33
#define s_1408995f0_34 s_140003fc0_33
#define s_1408996c0_0 s_140003fc0_0
#define s_140899e30_0 s_1408996c0_0
#define s_140899dc0_32 s_140001550_32
#define s_140899dc0_33 s_140003a10_33
#define s_140899dc0_34 s_140003fc0_33
#define s_140899e30_1 s_140003730_35
#define s_140899f90_0 s_1400095e0_32

#define FD_SLOTS_class_1465e5a80 FD_SLOTS_class_1465e5a20
struct class_1465e5a80_vtbl { FD_SLOTS_class_1465e5a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5a80_vtbl) == 48, "");
#define FD_FIELDS_class_1465e5a80 FD_FIELDS_class_1465e5a20 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1465e5a80 { union { struct class_1465e5a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5a80 
#ifdef __cplusplus
struct class_1465e5a80 * ctor(); struct class_1465e5a80 * ctor_2(uint32_t a2, float a3); struct class_1465e5a80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5a80) == 40, "");
struct s_140899410_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140899410_33) == 64, "");
struct s_140899670_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140899670_32) == 64, "");
struct s_14089a070_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a070_0) == 60, "");

struct class_1465e5a20;
struct class_1465e5a50;
struct class_1465e5a80;
struct class_1465e5ab0;
struct s_1400df830_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003730_35;
struct s_1400095e0_32;
struct s_14089a070_0;

extern const uint8_t g_1465e5a50[];
extern const uint8_t g_1465e5a80[];
extern const uint8_t g_1465e5ab0[];

void sub_140899410(void *a1, uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7);
void sub_140899670(struct s_140899670_0 *a1, uint32_t a2);
void sub_1408996c0(struct s_1408996c0_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8);
void sub_140899e30(struct s_140899e30_0 *a1, struct s_140899e30_1 *a2);
void sub_140899f90(struct s_140899f90_0 *a1, uint32_t a2);
void sub_14089a070(struct s_14089a070_0 *a1, uint64_t a2, float a3, float a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
