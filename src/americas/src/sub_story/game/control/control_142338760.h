#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"

#define FD_SLOTS_class_1461b8030 FD_SLOTS_class_1461b7070
struct class_1461b8030_vtbl { FD_SLOTS_class_1461b8030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8030_vtbl) == 152, "");
#define FD_FIELDS_class_1461b8030 FD_FIELDS_class_1461b7070
struct class_1461b8030 { union { struct class_1461b8030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b8030 
#ifdef __cplusplus
struct class_1461b8030 * ctor(); struct class_1461b8030 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8030) == 136, "");

struct class_1461a9ca0;
struct class_1461b8030;

extern const uint8_t g_1461b8030[];
extern const uint8_t g_1461b80c8[];
extern const uint8_t g_1461b80d8[];
extern const uint8_t g_1461b80e8[];
extern const uint8_t g_1461b80f8[];
extern const uint8_t g_1461b8108[];
extern const uint8_t g_1461b8118[];

struct class_1461b8030 *sub_142338760(void);
void sub_142338790(uint64_t a1, struct class_1461b8030 *a2);
uint64_t sub_1423387a0(uint64_t a1, struct class_1461a9ca0 *a2);
uint64_t sub_1423387b0(struct class_1461a9ca0 *a1);
uint64_t sub_142338830(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
