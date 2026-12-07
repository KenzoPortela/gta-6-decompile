#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

#define FD_SLOTS_class_146393400 FD_SLOTS_class_1463933c0
struct class_146393400_vtbl { FD_SLOTS_class_146393400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393400_vtbl) == 56, "");
#define FD_FIELDS_class_146393400 FD_FIELDS_class_1463933c0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146393400 { union { struct class_146393400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393400 
#ifdef __cplusplus
struct class_146393400 * ctor(); struct class_146393400 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393400) == 32, "");

struct class_1463933c0;
struct class_146393400;
struct class_146393440;
struct class_14659e650;

extern const uint8_t g_146393440[];
extern uint64_t g_146a4f9b8;

int8_t class_146393440__vf1(uint64_t a1, uint32_t a2);
void *class_146393440__vf2(uint64_t a1, void *a2);
void *sub_142e803f0(uint64_t a1, void *a2);
int8_t class_1463933c0__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1463933c0__vf5(void);
void sub_142e804c0(uint64_t a1, struct class_146393400 *a2);

#ifdef __cplusplus
}
#endif
