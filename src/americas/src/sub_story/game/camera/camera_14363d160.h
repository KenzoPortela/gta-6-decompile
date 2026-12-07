#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14363d1d0.h"

#define FD_SLOTS_class_14647ecd0 FD_SLOTS_class_14647eca0
struct class_14647ecd0_vtbl { FD_SLOTS_class_14647ecd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ecd0_vtbl) == 48, "");
#define FD_SLOTS_class_146484290 FD_SLOTS_class_14647ecd0
struct class_146484290_vtbl { FD_SLOTS_class_146484290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484290_vtbl) == 48, "");
#define FD_FIELDS_class_14647ecd0 FD_FIELDS_class_14647eca0 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14647ecd0 { union { struct class_14647ecd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ecd0 
#ifdef __cplusplus
struct class_14647ecd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ecd0) == 32, "");
#define FD_FIELDS_class_146484290 FD_FIELDS_class_14647ecd0
struct class_146484290 { union { struct class_146484290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484290 
#ifdef __cplusplus
struct class_146484290 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484290) == 32, "");

struct class_146484290;

extern const uint8_t g_146484290[];

struct class_146484290 *sub_14363d160(void);
void sub_14363d1a0(uint64_t a1, struct class_146484290 *a2);

#ifdef __cplusplus
}
#endif
