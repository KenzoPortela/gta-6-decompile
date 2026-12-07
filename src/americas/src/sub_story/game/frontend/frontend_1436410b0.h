#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e210 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_14647e210_vtbl { FD_SLOTS_class_14647e210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e210_vtbl) == 32, "");
#define FD_SLOTS_class_146483ff0 FD_SLOTS_class_14647e210
struct class_146483ff0_vtbl { FD_SLOTS_class_146483ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483ff0_vtbl) == 32, "");
#define FD_FIELDS_class_14647e210
struct class_14647e210 { union { struct class_14647e210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e210 
#ifdef __cplusplus
struct class_14647e210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e210) == 8, "");
#define FD_FIELDS_class_146483ff0 FD_FIELDS_class_14647e210 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146483ff0 { union { struct class_146483ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483ff0 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483ff0) == 48, "");

struct class_146483ff0;

extern const uint8_t g_146483ff0[];

struct class_146483ff0 *sub_1436410b0(void);
void sub_1436410f0(uint64_t a1, struct class_146483ff0 *a2);

#ifdef __cplusplus
}
#endif
