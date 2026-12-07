#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_141a328a0_0 s_14052fd40_0
#define s_141a328a0_1 s_14052fd40_0
#define s_141a328a0_32 s_14052fd70_32
#define s_141a328a0_33 s_14052fd70_32
#define s_141a32b80_0 s_14025ea20_1
#define s_140598d50_0 s_14052fd40_0
#define s_14530d6f0_0 s_14052fd40_0

#define FD_SLOTS_class_1461adb50 FD_SLOTS_class_1461ad520 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461adb50_vtbl { FD_SLOTS_class_1461adb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adb50_vtbl) == 88, "");
#define FD_SLOTS_class_1461acad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461acad0_vtbl { FD_SLOTS_class_1461acad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acad0_vtbl) == 64, "");
#define FD_FIELDS_class_1461adb50 FD_FIELDS_class_1461ad520 \
    uint32_t f0x10_32;
struct class_1461adb50 { union { struct class_1461adb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adb50 
#ifdef __cplusplus
struct class_1461adb50 * ctor(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adb50) == 20, "");
#define FD_FIELDS_class_1461acad0 FD_FIELDS_class_1461adb50 \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8;
struct class_1461acad0 { union { struct class_1461acad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acad0 
#ifdef __cplusplus
struct class_1461acad0 * ctor(uint32_t a2, uint32_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acad0) == 25, "");
struct s_141a32b80_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a32b80_1) == 32, "");
#define s_141a32970_0 class_1461a3e80

struct class_1461a3e80;
struct class_1461acad0;
struct class_1461adb50;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_14025ea20_1;
struct s_141a32b80_1;
struct s_14052fd40_0;

extern const uint8_t g_1461acad0[];
extern const uint8_t g_1461adb50[];

void sub_141a32780(struct s_140598d50_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_141a328a0(struct s_141a328a0_0 *a1, struct s_141a328a0_1 *a2, uint8_t a3);
void sub_141a32a70(struct s_14530d6f0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_141a32b80(struct s_141a32b80_0 *a1, struct s_141a32b80_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
