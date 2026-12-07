#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_143172060.h"

#define FD_SLOTS_class_1463d29c0 FD_SLOTS_class_1463d0c00
struct class_1463d29c0_vtbl { FD_SLOTS_class_1463d29c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d29c0_vtbl) == 80, "");
#define FD_FIELDS_class_1463d29c0 FD_FIELDS_class_1463d0c00 \
    uint8_t _pad_0xc[4];
struct class_1463d29c0 { union { struct class_1463d29c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d29c0 
#ifdef __cplusplus
void vf8(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d29c0) == 16, "");

struct class_1463d29c0;

extern const uint8_t g_1463d29c0[];

struct class_1463d29c0 *sub_143172600(void);
void sub_143172640(uint64_t a1, struct class_1463d29c0 *a2);

#ifdef __cplusplus
}
#endif
