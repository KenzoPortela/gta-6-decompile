#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671eb60 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671eb60_vtbl { FD_SLOTS_class_14671eb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb60_vtbl) == 16, "");
#define FD_FIELDS_class_14671eb60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671eb60 { union { struct class_14671eb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eb60 
#ifdef __cplusplus
struct class_14671eb60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb60) == 16, "");

struct class_14671eb60;

extern const uint8_t g_14671eb60[];

struct class_14671eb60 *sub_144cb1820(void);
void sub_144cb1850(uint64_t a1, struct class_14671eb60 *a2);

#ifdef __cplusplus
}
#endif
