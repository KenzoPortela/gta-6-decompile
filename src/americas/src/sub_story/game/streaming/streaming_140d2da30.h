#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"

#define FD_SLOTS_class_1465147e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465147e0_vtbl { FD_SLOTS_class_1465147e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465147e0_vtbl) == 24, "");
#define FD_SLOTS_class_146514800 FD_SLOTS_class_1465147e0
struct class_146514800_vtbl { FD_SLOTS_class_146514800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514800_vtbl) == 24, "");
#define FD_SLOTS_class_1465152f0 FD_SLOTS_class_146514a70
struct class_1465152f0_vtbl { FD_SLOTS_class_1465152f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465152f0_vtbl) == 328, "");
#define FD_FIELDS_class_1465147e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint8_t _pad_0x58[8]; \
    uint8_t f0x60_8;
struct class_1465147e0 { union { struct class_1465147e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465147e0 
#ifdef __cplusplus
struct class_1465147e0 * ctor(); struct class_1465147e0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1(struct s_14014f820_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465147e0) == 97, "");
#define FD_FIELDS_class_146514800 FD_FIELDS_class_1465147e0 \
    uint8_t _pad_0x61[23]; \
    uint64_t f0x78_64; \
    uint8_t _pad_0x80[32]; \
    uint64_t f0xa0_64;
struct class_146514800 { union { struct class_146514800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514800 
#ifdef __cplusplus
struct class_146514800 * ctor(); struct class_146514800 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514800) == 168, "");
#define FD_FIELDS_class_1465152f0 FD_FIELDS_class_146514a70 \
    uint32_t f0x120_32; \
    uint8_t _pad_0x124[20]; \
    uint32_t f0x138_32; \
    uint32_t f0x13c_32; \
    uint64_t f0x140_64;  \
    uint8_t _pad_0x148[160]; \
    uint64_t f0x1e8_64; \
    uint32_t f0x1f0_32; \
    uint8_t _pad_0x1f4[4];
struct class_1465152f0 { union { struct class_1465152f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465152f0 
#ifdef __cplusplus
int32_t vf35(); int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); int8_t vf1(struct s_14004cb50_0 *a2, struct s_141293f30_2 *a3); struct class_1465152f0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_1465152f0 * deleting_dtor(uint32_t a2); struct class_1465152f0 * sub_1457da520(struct s_1457da520_1 *a2); uint64_t vf25(); uint64_t vf27(struct s_140afe9c0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465152f0) == 504, "");

struct class_1465147e0;
struct class_146514800;
struct class_1465152f0;

extern const uint8_t g_1465147e0[];
extern const uint8_t g_146514800[];
extern const uint8_t g_1465152f0[];

void sub_140d2dae0(void *a1);

#ifdef __cplusplus
}
#endif
