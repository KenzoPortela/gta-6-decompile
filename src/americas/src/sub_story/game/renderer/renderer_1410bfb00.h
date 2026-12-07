#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1426f7680.h"
#define s_1410bfb00_0 s_1404f4ef0_43
#define s_1410bfb00_33 s_140014c20_0

#define FD_SLOTS_class_14622e250 FD_SLOTS_class_1462bef30
struct class_14622e250_vtbl { FD_SLOTS_class_14622e250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622e250_vtbl) == 1128, "");
#define FD_FIELDS_class_14622e250 FD_FIELDS_class_1462bef30
struct class_14622e250 { union { struct class_14622e250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622e250 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); struct class_14622e250 * ctor(struct s_14003d350_38 *a2, struct s_1404e9720_34 *a3, void *a4); struct class_14622e250 * ctor_2(struct s_1400016d0_33 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8); struct class_14622e250 * vf1(); uint64_t vf61();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622e250) == 1640, "");
struct s_1410bfb00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfb00_32) == 48, "");

struct s_1404f4ef0_43;

uint64_t sub_1410bfb00(struct s_1410bfb00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
