#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_1461b4e60 FD_SLOTS_class_1461b4dc0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1461b4e60_vtbl { FD_SLOTS_class_1461b4e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4e60_vtbl) == 176, "");
#define FD_FIELDS_class_1461b4e60 FD_FIELDS_class_1461b4dc0
struct class_1461b4e60 { union { struct class_1461b4e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4e60 
#ifdef __cplusplus
struct class_1461b4e60 * ctor(); struct class_1461b4e60 * deleting_dtor(uint32_t a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4e60) == 136, "");

struct class_1461b4e60;

extern const uint8_t g_1461b4e60[];
extern const uint8_t g_1461b4f10[];
extern const uint8_t g_1461b4f20[];
extern const uint8_t g_1461b4f30[];
extern const uint8_t g_1461b4f40[];
extern const uint8_t g_1461b4f50[];

struct class_1461b4e60 *sub_142344170(void);
void sub_1423441a0(uint64_t a1, struct class_1461b4e60 *a2);

#ifdef __cplusplus
}
#endif
