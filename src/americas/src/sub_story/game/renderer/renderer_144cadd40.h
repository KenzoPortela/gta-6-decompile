#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cadd80_32 s_140001550_32
#define s_144cadd80_33 s_140003a10_33
#define s_144cadd80_34 s_140003fc0_33

#define FD_SLOTS_class_1467201e8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1467201e8_vtbl { FD_SLOTS_class_1467201e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467201e8_vtbl) == 16, "");
#define FD_SLOTS_class_146720858 FD_SLOTS_class_1467201e8
struct class_146720858_vtbl { FD_SLOTS_class_146720858 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720858_vtbl) == 16, "");
#define FD_FIELDS_class_1467201e8 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_1467201e8 { union { struct class_1467201e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467201e8 
#ifdef __cplusplus
struct class_1467201e8 * ctor(); struct class_1467201e8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467201e8) == 24, "");
#define FD_FIELDS_class_146720858 FD_FIELDS_class_1467201e8 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_146720858 { union { struct class_146720858_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720858 
#ifdef __cplusplus
struct class_146720858 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720858) == 32, "");

struct class_146720858;

extern const uint8_t g_146720858[];

struct class_146720858 *sub_144cadd40(void);
void sub_144cadd70(uint64_t a1, struct class_146720858 *a2);

#ifdef __cplusplus
}
#endif
