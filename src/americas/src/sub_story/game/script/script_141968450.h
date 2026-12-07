#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_141968450_0 s_140108a20_32
#define s_141968450_1 s_140086830_43
#define s_1419684f0_1 s_140086830_43
#define s_1419684f0_32 s_140001440_32
#define s_141968590_32 s_140fca020_32

#define FD_SLOTS_class_14650b720 FD_SLOTS_class_14650a740 \
    fn_t vf10; \
    fn_t vf11;
struct class_14650b720_vtbl { FD_SLOTS_class_14650b720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b720_vtbl) == 96, "");
#define FD_FIELDS_class_14650b720 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14650b720 { union { struct class_14650b720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b720 
#ifdef __cplusplus
int32_t vf11(struct s_140086830_43 *a2); int8_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650b720) == 32, "");
struct s_1419684f0_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[368];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419684f0_33) == 456, "");

struct class_14650b720;
struct s_140108a20_32;
struct s_140086830_43;
struct s_140086830_43;

uint64_t sub_141968450(struct s_141968450_0 *a1, struct s_141968450_1 *a2);
int32_t sub_141968590(void *a1, uint8_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
