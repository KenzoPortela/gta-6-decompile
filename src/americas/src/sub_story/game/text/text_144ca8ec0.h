#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d660_vtbl { FD_SLOTS_class_14671d660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d660_vtbl) == 40, "");
#define FD_FIELDS_class_14671d660
struct class_14671d660 { union { struct class_14671d660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d660) == 8, "");

struct class_14671d660;

extern const uint8_t g_14671d660[];

struct class_14671d660 *sub_144ca8ec0(void);
void sub_144ca8ef0(uint64_t a1, struct class_14671d660 *a2);

#ifdef __cplusplus
}
#endif
