#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d490 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14671d490_vtbl { FD_SLOTS_class_14671d490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d490_vtbl) == 48, "");
#define FD_SLOTS_class_14671d610 FD_SLOTS_class_14671d490
struct class_14671d610_vtbl { FD_SLOTS_class_14671d610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d610_vtbl) == 48, "");
#define FD_FIELDS_class_14671d490 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32;
struct class_14671d490 { union { struct class_14671d490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d490 
#ifdef __cplusplus
struct class_14671d490 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d490) == 36, "");
#define FD_FIELDS_class_14671d610 FD_FIELDS_class_14671d490 \
    uint8_t _pad_0x24[12]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[15];
struct class_14671d610 { union { struct class_14671d610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d610 
#ifdef __cplusplus
struct class_14671d610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d610) == 64, "");

struct class_14671d610;

extern const uint8_t g_14671d610[];

struct class_14671d610 *sub_144ca3690(void);
void sub_144ca36c0(uint64_t a1, struct class_14671d610 *a2);

#ifdef __cplusplus
}
#endif
