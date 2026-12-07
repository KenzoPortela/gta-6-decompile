#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"

#define FD_SLOTS_class_1463de7c0 FD_SLOTS_class_1463dd760
struct class_1463de7c0_vtbl { FD_SLOTS_class_1463de7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463de7c0_vtbl) == 168, "");
#define FD_FIELDS_class_1463de7c0 FD_FIELDS_class_1463dd760 \
    uint8_t _pad_0x780[1840]; \
    uint64_t f0xeb0_64;  \
    uint8_t _pad_0xeb8[4]; \
    uint32_t f0xebc_32;
struct class_1463de7c0 { union { struct class_1463de7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463de7c0 
#ifdef __cplusplus
int32_t vf17(); struct class_1463de7c0 * ctor(); uint64_t vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463de7c0) == 3776, "");
#define s_1401cda20_0 class_1463de7c0

struct class_1463de7c0;

int32_t sub_1401cda20(struct class_1463de7c0 *a1);

#ifdef __cplusplus
}
#endif
