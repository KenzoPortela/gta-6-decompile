#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542b40 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146542b40_vtbl { FD_SLOTS_class_146542b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542b40_vtbl) == 72, "");
#define FD_SLOTS_class_146542f60 FD_SLOTS_class_146542b40
struct class_146542f60_vtbl { FD_SLOTS_class_146542f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542f60_vtbl) == 72, "");
#define FD_FIELDS_class_146542b40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8;
struct class_146542b40 { union { struct class_146542b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542b40 
#ifdef __cplusplus
struct class_146542b40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542b40) == 17, "");
#define FD_FIELDS_class_146542f60 FD_FIELDS_class_146542b40 \
    uint8_t _pad_0x11[7];
struct class_146542f60 { union { struct class_146542f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542f60 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542f60) == 24, "");
#define s_14117a0a0_32 class_146628a10
#define s_14117a1f0_0 class_1466a57b0

struct class_146542b40;
struct class_146542f60;
struct class_1466a57b0;
struct class_1466a5af0;

extern const uint8_t g_1466a57b0[];
extern const uint8_t g_1466a5af0[];

void sub_14117a1f0(struct class_1466a57b0 *a1);

#ifdef __cplusplus
}
#endif
