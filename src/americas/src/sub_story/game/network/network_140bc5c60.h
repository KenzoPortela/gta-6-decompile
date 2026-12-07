#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14654da30 FD_SLOTS_class_14654d990
struct class_14654da30_vtbl { FD_SLOTS_class_14654da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654da30_vtbl) == 160, "");
#define FD_SLOTS_class_14654ebd0 FD_SLOTS_class_14654da30
struct class_14654ebd0_vtbl { FD_SLOTS_class_14654ebd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654ebd0_vtbl) == 160, "");
#define FD_FIELDS_class_14654da30 FD_FIELDS_class_14654d990 \
    uint32_t f0x1b0_32;
struct class_14654da30 { union { struct class_14654da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654da30 
#ifdef __cplusplus
int32_t vf16(); int32_t vf17(); struct class_14654da30 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654da30) == 436, "");
#define FD_FIELDS_class_14654ebd0 FD_FIELDS_class_14654da30 \
    uint8_t _pad_0x1b4[4]; \
    uint64_t f0x1b8_64; \
    uint32_t f0x1c0_32; \
    uint32_t f0x1c4_32;
struct class_14654ebd0 { union { struct class_14654ebd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654ebd0 
#ifdef __cplusplus
int8_t vf18(); struct class_14654ebd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654ebd0) == 456, "");

struct s_14007c4d0_32;

extern const uint8_t g_14654ebd0[];
extern const uint8_t g_14654ec70[];

void sub_140bc5c60(void *a1, struct s_140bc5c60_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
