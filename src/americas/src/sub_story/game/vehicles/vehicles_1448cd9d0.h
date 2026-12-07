#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd8b0.h"

#define FD_SLOTS_class_146693a08 FD_SLOTS_class_14668eed8
struct class_146693a08_vtbl { FD_SLOTS_class_146693a08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693a08_vtbl) == 16, "");
#define FD_FIELDS_class_146693a08 FD_FIELDS_class_14668eed8 \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146693a08 { union { struct class_146693a08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693a08 
#ifdef __cplusplus
struct class_146693a08 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693a08) == 88, "");

struct class_146693a08;

extern const uint8_t g_146693a08[];

struct class_146693a08 *sub_1448cd9d0(void);
void sub_1448cda20(uint64_t a1, struct class_146693a08 *a2);

#ifdef __cplusplus
}
#endif
