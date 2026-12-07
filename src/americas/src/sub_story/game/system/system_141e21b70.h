#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c33f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465c33f8_vtbl { FD_SLOTS_class_1465c33f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c33f8_vtbl) == 16, "");
#define FD_FIELDS_class_1465c33f8 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[3]; \
    uint8_t f0x1f_8;
struct class_1465c33f8 { union { struct class_1465c33f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c33f8 
#ifdef __cplusplus
int32_t dtor(); struct class_1465c33f8 * ctor(); struct class_1465c33f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c33f8) == 32, "");
struct s_141e21b70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[73];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[3];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e21b70_32) == 96, "");
struct s_141e21b70_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[73];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[3];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e21b70_33) == 96, "");
struct s_141e21b70_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e21b70_34) == 96, "");
struct s_141e21b70_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e21b70_35) == 96, "");

extern uint64_t g_147bdfb38;
extern uint64_t g_147bdfb60;
extern uint32_t g_147bdfb68;
extern uint32_t g_147bdfb70;
extern uint8_t g_147bdfb77;

int32_t sub_141e21b70(void *a1);

#ifdef __cplusplus
}
#endif
