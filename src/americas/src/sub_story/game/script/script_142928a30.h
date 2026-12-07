#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463015b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4;
struct class_1463015b0_vtbl { FD_SLOTS_class_1463015b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463015b0_vtbl) == 40, "");
#define FD_SLOTS_class_146301610 FD_SLOTS_class_1463015b0
struct class_146301610_vtbl { FD_SLOTS_class_146301610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301610_vtbl) == 40, "");
#define FD_FIELDS_class_1463015b0
struct class_1463015b0 { union { struct class_1463015b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463015b0 
#ifdef __cplusplus
struct class_1463015b0 * ctor(); struct class_1463015b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463015b0) == 8, "");
#define FD_FIELDS_class_146301610 FD_FIELDS_class_1463015b0 \
    uint8_t _pad_0x8[80]; \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[16];
struct class_146301610 { union { struct class_146301610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301610 
#ifdef __cplusplus
struct class_146301610 * ctor(); struct class_146301610 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301610) == 112, "");

struct class_146301610;
struct class_14659e650;

extern const uint8_t g_146301610[];
extern uint64_t g_146948be0;

struct class_146301610 *sub_142928a30(void);
void sub_142928a60(uint64_t a1, struct class_146301610 *a2);
int8_t class_146301610__vf0(uint64_t a1, uint32_t a2);
void *class_146301610__vf1(uint64_t a1, void *a2);
void *sub_142928ae0(uint64_t a1, void *a2);
struct class_14659e650 *class_146301610__vf4(void);

#ifdef __cplusplus
}
#endif
