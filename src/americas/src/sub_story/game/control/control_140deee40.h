#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#define s_140def010_1 s_14004bc60_32
#define s_140deee40_0 s_140077fc0_33
#define s_140deefe0_1 s_14005bce0_43

#define FD_SLOTS_class_14659e970 FD_SLOTS_class_14659e690
struct class_14659e970_vtbl { FD_SLOTS_class_14659e970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e970_vtbl) == 48, "");
#define FD_FIELDS_class_14659e970 FD_FIELDS_class_14659e690 \
    uint64_t f0x10_64;
struct class_14659e970 { union { struct class_14659e970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e970 
#ifdef __cplusplus
int32_t vf4(); int32_t vf5(); struct class_14659e970 * ctor(struct s_140d7d450_2 *a2); struct class_14659e970 * deleting_dtor(uint32_t a2); void dtor(); void vf1(struct s_140001550_33 *a2, uint64_t a3); void vf2(struct s_144060940_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e970) == 24, "");
struct s_140deee40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deee40_32) == 16, "");

struct class_14659e700;
struct class_14659e760;
struct s_140077fc0_33;
struct s_14005bce0_43;
struct s_14004bc60_32;

extern const uint8_t g_14659e6c0[];
extern const uint8_t g_14659e700[];
extern const uint8_t g_14659e730[];
extern const uint8_t g_14659e760[];
extern const uint8_t g_1465a1360[];
extern const uint8_t g_1465a1390[];
extern const uint8_t g_1465a13c0[];
extern const uint8_t g_1465a13f0[];
extern const uint8_t g_1465a1420[];
extern const uint8_t g_1465a1450[];
extern const uint8_t g_1466de9d2[];

void *sub_140deee40(struct s_140deee40_0 *a1);

#ifdef __cplusplus
}
#endif
