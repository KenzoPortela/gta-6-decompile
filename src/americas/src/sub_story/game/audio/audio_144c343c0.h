#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467183e0 FD_SLOTS_class_1463cd890 \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53;
struct class_1467183e0_vtbl { FD_SLOTS_class_1467183e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467183e0_vtbl) == 432, "");
#define FD_FIELDS_class_1467183e0 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_1467183e0 { union { struct class_1467183e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467183e0 
#ifdef __cplusplus
uint64_t vf52(struct s_1400065c0_32 *a2); void vf41(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467183e0) == 160, "");

struct class_1467183e0;

extern const uint8_t g_1467183e0[];

struct class_1467183e0 *sub_144c343c0(uint64_t a1);
struct class_1467183e0 *sub_144c34400(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
