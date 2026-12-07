#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d120 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671d120_vtbl { FD_SLOTS_class_14671d120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d120_vtbl) == 16, "");
#define FD_SLOTS_class_14671e158 FD_SLOTS_class_14671d120
struct class_14671e158_vtbl { FD_SLOTS_class_14671e158 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e158_vtbl) == 16, "");
#define FD_FIELDS_class_14671d120 \
    uint32_t f0x8_32;
struct class_14671d120 { union { struct class_14671d120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d120 
#ifdef __cplusplus
struct class_14671d120 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d120) == 12, "");
#define FD_FIELDS_class_14671e158 FD_FIELDS_class_14671d120 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671e158 { union { struct class_14671e158_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e158 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e158) == 24, "");

struct class_14671e158;

extern const uint8_t g_14671e158[];

struct class_14671e158 *sub_144ca58c0(void);
void sub_144ca5900(uint64_t a1, struct class_14671e158 *a2);

#ifdef __cplusplus
}
#endif
