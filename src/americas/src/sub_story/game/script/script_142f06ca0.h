#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463a1ea0 FD_SLOTS_class_1463a1e70
struct class_1463a1ea0_vtbl { FD_SLOTS_class_1463a1ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1ea0_vtbl) == 48, "");
#define FD_FIELDS_class_1463a1ea0 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_1463a1ea0 { union { struct class_1463a1ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1ea0 
#ifdef __cplusplus
struct class_1463a1ea0 * ctor(); struct class_1463a1ea0 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_142f06d10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1ea0) == 40, "");

struct class_1463a1ea0;

void sub_142f06ca0(uint64_t a1, struct class_1463a1ea0 *a2);

#ifdef __cplusplus
}
#endif
