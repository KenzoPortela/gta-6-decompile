#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#define s_141df4b00_1 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14654d080 FD_SLOTS_class_14654da30
struct class_14654d080_vtbl { FD_SLOTS_class_14654d080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d080_vtbl) == 160, "");
#define FD_FIELDS_class_14654d080 FD_FIELDS_class_14654da30 \
    uint8_t _pad_0x1b4[4]; \
    uint64_t f0x1b8_64; \
    uint64_t f0x1c0_64;
struct class_14654d080 { union { struct class_14654d080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d080 
#ifdef __cplusplus
int8_t vf18(); struct class_14654d080 * ctor(); struct class_14654d080 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d080) == 456, "");
#define s_141df4b00_32 class_14654bc50

struct s_14007c4d0_32;

void sub_141df4b00(void *a1, struct s_141df4b00_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
