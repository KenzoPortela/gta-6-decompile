#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"

#define FD_SLOTS_class_146487b50 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487b50_vtbl { FD_SLOTS_class_146487b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487b50_vtbl) == 96, "");
#define FD_FIELDS_class_146487b50 FD_FIELDS_class_1464844a0
struct class_146487b50 { union { struct class_146487b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487b50 
#ifdef __cplusplus
struct class_146487b50 * ctor(); struct class_146487b50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487b50) == 336, "");

struct class_146487b50;
struct class_14659e650;

extern const uint8_t g_1464865d0[];
extern const uint8_t g_146487b50[];

struct class_146487b50 *sub_143662660(void);
void sub_143662690(uint64_t a1, struct class_146487b50 *a2);
uint64_t sub_1436626a0(void);
struct class_14659e650 *class_1464865d0__vf8(void);
int8_t class_146487b50__vf5(uint64_t a1, uint32_t a2);
void *class_146487b50__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487b50__vf8(void);

#ifdef __cplusplus
}
#endif
