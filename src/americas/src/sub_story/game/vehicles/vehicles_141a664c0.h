#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"

#define FD_SLOTS_class_1463df5c0 FD_SLOTS_class_1463df050
struct class_1463df5c0_vtbl { FD_SLOTS_class_1463df5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df5c0_vtbl) == 120, "");
#define FD_FIELDS_class_1463df5c0 FD_FIELDS_class_1463df050 \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[39]; \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;
struct class_1463df5c0 { union { struct class_1463df5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df5c0 
#ifdef __cplusplus
int32_t vf13(void *a2); int8_t vf3(); struct class_1463df5c0 * deleting_dtor(uint32_t a2); struct s_14003d350_38 * vf5(); uint64_t vf4(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df5c0) == 224, "");

struct class_1463df5c0;


#ifdef __cplusplus
}
#endif
