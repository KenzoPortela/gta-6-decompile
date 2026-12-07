#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_143daf510_0 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14654f550 FD_SLOTS_class_14654d990
struct class_14654f550_vtbl { FD_SLOTS_class_14654f550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f550_vtbl) == 160, "");
#define FD_FIELDS_class_14654f550 FD_FIELDS_class_14654d990 \
    uint32_t f0x1b0_32; \
    uint8_t _pad_0x1b4[1028]; \
    uint64_t f0x5b8_64; \
    uint32_t f0x5c0_32; \
    uint8_t _pad_0x5c4[4]; \
    uint64_t f0x5c8_64;
struct class_14654f550 { union { struct class_14654f550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f550 
#ifdef __cplusplus
int8_t vf18(); struct class_14654f550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f550) == 1488, "");
#define s_143daf870_0 class_14654f550

struct class_14654f550;
struct s_14007c4d0_32;

extern const uint8_t g_14654f550[];

int32_t class_14654d960__vf5(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_143daf510(struct s_143daf510_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6);
int8_t sub_143daf870(struct class_14654f550 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
