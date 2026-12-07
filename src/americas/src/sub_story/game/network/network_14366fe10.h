#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14366ff70_32 s_140072420_39

#define FD_SLOTS_class_146487310 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487310_vtbl { FD_SLOTS_class_146487310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487310_vtbl) == 136, "");
#define FD_FIELDS_class_146487310 FD_FIELDS_class_1464844a0
struct class_146487310 { union { struct class_146487310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487310 
#ifdef __cplusplus
struct class_146487310 * ctor(); struct class_146487310 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487310) == 336, "");

struct class_146487310;
struct class_14659e650;

extern const uint8_t g_146485e50[];
extern const uint8_t g_146487310[];

struct class_146487310 *sub_14366fe10(void);
void sub_14366fe40(uint64_t a1, struct class_146487310 *a2);
uint64_t sub_14366fe50(void);
struct class_14659e650 *class_146485e50__vf8(void);
int8_t class_146487310__vf5(uint64_t a1, uint32_t a2);
void *class_146487310__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487310__vf8(void);

#ifdef __cplusplus
}
#endif
