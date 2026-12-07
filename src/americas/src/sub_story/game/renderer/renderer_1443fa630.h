#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fd750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fd750_vtbl { FD_SLOTS_class_1465fd750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd750_vtbl) == 88, "");
#define FD_SLOTS_class_146617e90 FD_SLOTS_class_1465fd750
struct class_146617e90_vtbl { FD_SLOTS_class_146617e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146617e90_vtbl) == 88, "");
#define FD_FIELDS_class_1465fd750 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32;
struct class_1465fd750 { union { struct class_1465fd750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd750 
#ifdef __cplusplus
struct class_1465fd750 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd750) == 20, "");
#define FD_FIELDS_class_146617e90 FD_FIELDS_class_1465fd750 \
    uint8_t _pad_0x14[4];
struct class_146617e90 { union { struct class_146617e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146617e90 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146617e90) == 24, "");

struct class_146617e90;

extern const uint8_t g_146617e90[];

void sub_1443fa630(uint64_t a1, struct class_146617e90 *a2);

#ifdef __cplusplus
}
#endif
