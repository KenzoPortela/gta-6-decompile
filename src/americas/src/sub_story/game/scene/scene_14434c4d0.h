#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e7d80 FD_SLOTS_class_1465e7c60
struct class_1465e7d80_vtbl { FD_SLOTS_class_1465e7d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d80_vtbl) == 32, "");
#define FD_SLOTS_class_1465ec0a0 FD_SLOTS_class_1465e7d80
struct class_1465ec0a0_vtbl { FD_SLOTS_class_1465ec0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec0a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7d80 FD_FIELDS_class_1465e7c60 \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32;
struct class_1465e7d80 { union { struct class_1465e7d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7d80 
#ifdef __cplusplus
struct class_1465e7d80 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d80) == 20, "");
#define FD_FIELDS_class_1465ec0a0 FD_FIELDS_class_1465e7d80 \
    uint8_t _pad_0x14[140];
struct class_1465ec0a0 { union { struct class_1465ec0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec0a0 
#ifdef __cplusplus
struct class_1465ec0a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec0a0) == 160, "");

struct class_1465e7d80;
struct class_1465ec0a0;

extern const uint8_t g_1465e7d80[];
extern const uint8_t g_1465ec0a0[];

struct class_1465ec0a0 *sub_14434c4d0(void);
void sub_14434c510(uint64_t a1, struct class_1465ec0a0 *a2);

#ifdef __cplusplus
}
#endif
