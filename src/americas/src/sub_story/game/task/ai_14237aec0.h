#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"

#define FD_SLOTS_class_1461ca060 FD_SLOTS_class_1461ade80
struct class_1461ca060_vtbl { FD_SLOTS_class_1461ca060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca060_vtbl) == 56, "");
#define FD_FIELDS_class_1461ca060 FD_FIELDS_class_1461ade80
struct class_1461ca060 { union { struct class_1461ca060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca060 
#ifdef __cplusplus
struct class_1461ca060 * ctor(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca060) == 408, "");

struct class_1461ca060;

extern const uint8_t g_1461ca060[];

struct class_1461ca060 *sub_14237aec0(void);
void sub_14237aef0(uint64_t a1, struct class_1461ca060 *a2);

#ifdef __cplusplus
}
#endif
