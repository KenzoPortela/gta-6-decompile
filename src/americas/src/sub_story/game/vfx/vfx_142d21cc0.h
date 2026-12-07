#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d22530_1 s_14025cfe0_0
#define s_142d21ed0_32 s_140613f30_0
#define s_142d21fb0_32 s_140014c60_34
#define s_142d21fd0_32 s_140050480_35
#define s_142d21fe0_16 s_14001a900_38
#define s_142d22000_32 s_14001a900_38
#define s_142d22040_32 s_140001550_32
#define s_142d22040_33 s_140001440_32
#define s_142d22040_34 s_14036c0e0_0
#define s_142d22040_35 s_1402cac40_0
#define s_142d22040_36 s_1405b87a0_35
#define s_142d22040_37 s_140050480_35
#define s_142d22040_38 s_140003a10_33
#define s_142d22530_3 s_1414f31a0_36
#define s_142d22530_33 s_140050480_35
#define s_145338810_0 s_1401013c0_1

#define FD_SLOTS_class_14636eaa0 FD_SLOTS_class_14636b4e0
struct class_14636eaa0_vtbl { FD_SLOTS_class_14636eaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636eaa0_vtbl) == 576, "");
#define FD_SLOTS_class_14636ece0 FD_SLOTS_class_14636eaa0
struct class_14636ece0_vtbl { FD_SLOTS_class_14636ece0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636ece0_vtbl) == 576, "");
#define FD_SLOTS_class_1463713a0 FD_SLOTS_class_1463711e0
struct class_1463713a0_vtbl { FD_SLOTS_class_1463713a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463713a0_vtbl) == 24, "");
#define FD_FIELDS_class_14636eaa0 FD_FIELDS_class_14636b4e0 \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14636eaa0 { union { struct class_14636eaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636eaa0 
#ifdef __cplusplus
int32_t vf21(); int32_t vf8(struct s_1401013c0_1 *a2); struct class_14636eaa0 * ctor(void *a2); struct class_14636eaa0 * deleting_dtor(uint32_t a2); struct class_14636eaa0 * vf4(); struct class_146371380 * vf54(); struct s_14001a900_38 * vf28(); struct s_14025cfe0_0 * vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11); uint64_t vf18(); uint64_t vf29(void *a2); void * vf5(void *a2); void vf53();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636eaa0) == 48, "");
#define FD_FIELDS_class_14636ece0 FD_FIELDS_class_14636eaa0
struct class_14636ece0 { union { struct class_14636ece0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636ece0 
#ifdef __cplusplus
struct class_14636ece0 * ctor(struct class_14636fdc0 *a2); struct class_1463713a0 * vf54(); void * vf5(void *a2); void vf53(struct s_142d22040_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636ece0) == 48, "");
#define FD_FIELDS_class_1463713a0 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[20]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[20]; \
    uint8_t f0x3f0_8; \
    uint8_t _pad_0x3f1[31]; \
    uint8_t f0x410_8; \
    uint8_t _pad_0x411[15];
struct class_1463713a0 { union { struct class_1463713a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463713a0 
#ifdef __cplusplus
struct class_14636ece0 * vf1(); struct class_1463713a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463713a0) == 1056, "");
struct s_142d22040_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d22040_1) == 56, "");
struct s_142d22530_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[40];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[9];
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[31];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d22530_32) == 177, "");

struct class_14636eaa0;
struct class_14636ece0;
struct class_14636fdc0;
struct class_1463713a0;
struct s_14001a900_38;
struct s_142d22040_1;
struct s_14025cfe0_0;
struct s_1414f31a0_36;
struct s_1401013c0_1;

extern const uint8_t g_14636eaa0[];
extern const uint8_t g_14636ece0[];
extern const uint8_t g_1463713a0[];

int8_t class_14636fdc0__vf2(uint64_t a1, uint32_t a2);
void *class_14636fdc0__vf3(uint64_t a1, void *a2);
void *sub_142d21d30(uint64_t a1, void *a2);
int8_t class_14636ece0__vf1(uint64_t a1, uint32_t a2);
void *class_14636ece0__vf2(uint64_t a1, void *a2);
void *sub_142d21e40(uint64_t a1, void *a2);
void *sub_142d22730(void *a1);
void *sub_142d22760(void *a1);

#ifdef __cplusplus
}
#endif
