#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2b80 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d2b80_vtbl { FD_SLOTS_class_1463d2b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b80_vtbl) == 16, "");
#define FD_FIELDS_class_1463d2b80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d2b80 { union { struct class_1463d2b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b80) == 16, "");

struct class_1463d2b80;

extern const uint8_t g_1463d2b80[];

struct class_1463d2b80 *sub_14316f960(void);
void sub_14316f990(uint64_t a1, struct class_1463d2b80 *a2);

#ifdef __cplusplus
}
#endif
