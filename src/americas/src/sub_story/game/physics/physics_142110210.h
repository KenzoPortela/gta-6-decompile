#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"

#define FD_SLOTS_class_146679c10 FD_SLOTS_class_146675860 \
    fn_t vf5;
struct class_146679c10_vtbl { FD_SLOTS_class_146679c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679c10_vtbl) == 48, "");
#define FD_FIELDS_class_146679c10 FD_FIELDS_class_146675860 \
    uint8_t _pad_0x30[4]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[4]; \
    uint32_t f0x3c_32;
struct class_146679c10 { union { struct class_146679c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679c10 
#ifdef __cplusplus
uint64_t vf3(void *a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679c10) == 64, "");

struct class_146679c10;


#ifdef __cplusplus
}
#endif
