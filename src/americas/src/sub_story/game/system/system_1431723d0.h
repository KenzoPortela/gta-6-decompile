#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_143172060.h"

#define FD_SLOTS_class_1463d2a60 FD_SLOTS_class_1463d0c00
struct class_1463d2a60_vtbl { FD_SLOTS_class_1463d2a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2a60_vtbl) == 80, "");
#define FD_FIELDS_class_1463d2a60 FD_FIELDS_class_1463d0c00 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463d2a60 { union { struct class_1463d2a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2a60 
#ifdef __cplusplus
void vf8(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2a60) == 24, "");

struct class_1463d2a60;

extern const uint8_t g_1463d2a60[];

struct class_1463d2a60 *sub_1431723d0(void);
void sub_143172410(uint64_t a1, struct class_1463d2a60 *a2);

#ifdef __cplusplus
}
#endif
