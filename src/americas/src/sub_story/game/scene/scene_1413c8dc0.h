#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542890 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146542890_vtbl { FD_SLOTS_class_146542890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542890_vtbl) == 72, "");
#define FD_FIELDS_class_146542890 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146542890 { union { struct class_146542890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542890 
#ifdef __cplusplus
struct class_146542890 * ctor(); struct class_146542890 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542890) == 32, "");
#define s_1413c8dc0_32 class_146628a10

struct class_146542650;
struct class_146542890;

extern const uint8_t g_146542650[];


#ifdef __cplusplus
}
#endif
