#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"
#define s_14044bda0_32 s_140001440_32

#define FD_SLOTS_class_1465f5bf0 FD_SLOTS_class_1465f5c80
struct class_1465f5bf0_vtbl { FD_SLOTS_class_1465f5bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5bf0_vtbl) == 136, "");
#define FD_FIELDS_class_1465f5bf0 FD_FIELDS_class_1465f5c80 \
    uint32_t f0x190_32;
struct class_1465f5bf0 { union { struct class_1465f5bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5bf0 
#ifdef __cplusplus
int32_t vf3(uint32_t a2, uint64_t a3); struct class_1465f5bf0 * ctor(); struct class_1465f5bf0 * deleting_dtor(uint32_t a2); uint64_t vf13(struct s_140481a60_1 *a2); void vf14(struct s_140379cb0_33 *a2); void vf5(); void vf8(struct class_1463ca1c0 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5bf0) == 404, "");

struct class_1465f5bf0;

uint64_t class_1465f5bf0__vf4(struct class_1465f5bf0 *self, uint128_t a2);

#ifdef __cplusplus
}
#endif
