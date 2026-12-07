#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1450f7570_16 s_140003fc0_33

#define FD_SLOTS_class_1465602f0 FD_SLOTS_class_146209118
struct class_1465602f0_vtbl { FD_SLOTS_class_1465602f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465602f0_vtbl) == 8, "");
#define FD_FIELDS_class_1465602f0 FD_FIELDS_class_146209118
struct class_1465602f0 { union { struct class_1465602f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465602f0 
#ifdef __cplusplus
struct class_1465602f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465602f0) == 408, "");
struct s_141855600_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855600_2) == 24, "");
struct s_141855600_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855600_32) == 16, "");

struct s_141855600_2;
struct s_140003fc0_33;

extern const uint8_t g_1465602f0[];

struct s_1450f7570_16 *sub_141855600(uint64_t a1, uint64_t a2, struct s_141855600_2 *a3);
void *sub_141855690(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
