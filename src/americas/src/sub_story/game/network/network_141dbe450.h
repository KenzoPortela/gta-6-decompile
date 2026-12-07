#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_141dbe450_1 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14654e8f0 FD_SLOTS_class_14654d990
struct class_14654e8f0_vtbl { FD_SLOTS_class_14654e8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654e8f0_vtbl) == 160, "");
#define FD_FIELDS_class_14654e8f0 FD_FIELDS_class_14654d990 \
    uint32_t f0x1b0_32; \
    uint8_t _pad_0x1b4[4]; \
    uint64_t f0x1b8_64; \
    uint32_t f0x1c0_32;
struct class_14654e8f0 { union { struct class_14654e8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654e8f0 
#ifdef __cplusplus
int32_t vf18(); struct class_14654e8f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654e8f0) == 452, "");

struct s_14007c4d0_32;

extern const uint8_t g_14654e8f0[];

void sub_141dbe450(void *a1, struct s_141dbe450_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
