#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#define s_1422f8640_32 s_140705c60_3

#define FD_SLOTS_class_146625350 FD_SLOTS_class_146625370 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146625350_vtbl { FD_SLOTS_class_146625350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625350_vtbl) == 32, "");
#define FD_FIELDS_class_146625350 FD_FIELDS_class_146625370
struct class_146625350 { union { struct class_146625350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625350 
#ifdef __cplusplus
struct class_146625350 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625350) == 48, "");

struct class_146625350;

extern const uint8_t g_146625320[];

struct class_146625350 *sub_1422f8640(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
