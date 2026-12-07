#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146647448 \
    fn_t vf0; \
    fn_t vf1;
struct class_146647448_vtbl { FD_SLOTS_class_146647448 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647448_vtbl) == 16, "");
#define FD_SLOTS_class_146650090 FD_SLOTS_class_146647448
struct class_146650090_vtbl { FD_SLOTS_class_146650090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650090_vtbl) == 16, "");
#define FD_FIELDS_class_146647448 \
    uint8_t _pad_0x8[16]; \
    uint8_t f0x18_8;
struct class_146647448 { union { struct class_146647448_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647448 
#ifdef __cplusplus
struct class_146647448 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647448) == 25, "");
#define FD_FIELDS_class_146650090 FD_FIELDS_class_146647448 \
    uint8_t _pad_0x19[7];
struct class_146650090 { union { struct class_146650090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650090) == 32, "");

struct class_146650090;

extern const uint8_t g_146650090[];

struct class_146650090 *sub_144600b40(void);
void sub_144600b80(uint64_t a1, struct class_146650090 *a2);

#ifdef __cplusplus
}
#endif
