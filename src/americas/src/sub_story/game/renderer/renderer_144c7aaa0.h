#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c7ad60_32 s_140108a20_32

#define FD_SLOTS_class_146702c60 FD_SLOTS_class_1463cd890
struct class_146702c60_vtbl { FD_SLOTS_class_146702c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702c60_vtbl) == 392, "");
#define FD_FIELDS_class_146702c60 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_146702c60 { union { struct class_146702c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702c60 
#ifdef __cplusplus
struct class_146702c60 * deleting_dtor(uint32_t a2); uint64_t vf14(uint64_t a2); uint64_t vf15(uint64_t a2); uint64_t vf44(uint64_t a2); void dtor(); void vf16(uint64_t a2); void vf40(); void vf41(); void vf42(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702c60) == 160, "");

struct class_146702c60;

extern const uint8_t g_146702c60[];

struct class_146702c60 *sub_144c7aaa0(uint64_t a1);
struct class_146702c60 *sub_144c7aaf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
