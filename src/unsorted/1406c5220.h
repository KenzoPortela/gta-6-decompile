#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14052fa30.h"
#define s_1406c5220_0 s_14052fd40_0
#define s_1406c5270_0 s_14052fd40_0
#define s_1406c5220_32 s_14052fd70_32
#define s_1406c5270_32 s_14052fd70_32
#define s_1406c5270_33 s_140003fc0_36

#define FD_SLOTS_class_1461ac830 FD_SLOTS_class_1461ad520
struct class_1461ac830_vtbl { FD_SLOTS_class_1461ac830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac830_vtbl) == 64, "");
#define FD_FIELDS_class_1461ac830 FD_FIELDS_class_1461ad520 \
    uint32_t f0x10_32;
struct class_1461ac830 { union { struct class_1461ac830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac830 
#ifdef __cplusplus
struct class_1461ac830 * ctor(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac830) == 20, "");

struct class_1461ac830;
struct class_14630dd50;
struct s_14052fd40_0;
struct s_14052fd40_0;

extern const uint8_t g_1461ac830[];

uint64_t sub_1406c5220(struct s_1406c5220_0 *a1, uint32_t a2);
uint64_t sub_1406c5270(struct s_1406c5270_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1406c52f0(struct class_14630dd50 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
