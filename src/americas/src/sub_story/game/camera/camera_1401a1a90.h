#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

#define FD_SLOTS_class_1465b0700 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1465b0700_vtbl { FD_SLOTS_class_1465b0700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0700_vtbl) == 152, "");
#define FD_SLOTS_class_1465b0660 FD_SLOTS_class_1465b0700
struct class_1465b0660_vtbl { FD_SLOTS_class_1465b0660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0660_vtbl) == 152, "");
#define FD_FIELDS_class_1465b0700 FD_FIELDS_class_1465adf70
struct class_1465b0700 { union { struct class_1465b0700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0700 
#ifdef __cplusplus
int32_t vf10(); int32_t vf6(); int8_t vf9(int32_t a2); struct class_1465b0700 * ctor_2(struct s_140f31930_1 *a2); struct s_140040480_32 * vf5(); void ctor(); void vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0700) == 1640, "");
#define FD_FIELDS_class_1465b0660 FD_FIELDS_class_1465b0700
struct class_1465b0660 { union { struct class_1465b0660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0660 
#ifdef __cplusplus
int32_t vf5(); int8_t vf16(); struct class_1465b0660 * ctor(struct class_1466408c0 *a2); struct class_1465b0660 * deleting_dtor(uint32_t a2); void dtor(); void vf13(); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0660) == 1640, "");

struct class_1465b0660;


#ifdef __cplusplus
}
#endif
