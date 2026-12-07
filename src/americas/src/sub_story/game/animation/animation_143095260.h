#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc00.h"

#define FD_SLOTS_class_1463c8e98 FD_SLOTS_class_1463cb628
struct class_1463c8e98_vtbl { FD_SLOTS_class_1463c8e98 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8e98_vtbl) == 16, "");
#define FD_FIELDS_class_1463c8e98 FD_FIELDS_class_1463cb628 \
    uint8_t _pad_0x68[16]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_1463c8e98 { union { struct class_1463c8e98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8e98 
#ifdef __cplusplus
struct class_1463c8e98 * ctor(); struct class_1463c8e98 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8e98) == 128, "");

struct class_1463c8e98;

struct class_1463c8e98 *sub_143095260(void);

#ifdef __cplusplus
}
#endif
