#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_143132f20_0 s_140045f20_0
#define s_1405e5d30_1 s_1402ca950_34

#define FD_SLOTS_class_1463cdcb0 FD_SLOTS_class_1463cdb30
struct class_1463cdcb0_vtbl { FD_SLOTS_class_1463cdcb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdcb0_vtbl) == 120, "");
#define FD_SLOTS_class_146687ed0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146687ed0_vtbl { FD_SLOTS_class_146687ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687ed0_vtbl) == 64, "");
#define FD_FIELDS_class_1463cdcb0 FD_FIELDS_class_1463cdb30 \
    uint64_t f0x1d0_64;  \
    uint64_t f0x1d8_64;  \
    uint8_t f0x1e0_8; \
    uint8_t _pad_0x1e1[7]; \
    uint64_t f0x1e8_64; \
    uint8_t _pad_0x1f0[80];
struct class_1463cdcb0 { union { struct class_1463cdcb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdcb0 
#ifdef __cplusplus
struct class_1463cdcb0 * ctor(struct s_1402ca950_34 *a2); struct class_1463cdcb0 * deleting_dtor(uint32_t a2); void * sub_143133c50(void *a2); void vf11(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdcb0) == 576, "");
#define FD_FIELDS_class_146687ed0 FD_FIELDS_class_14671af50
struct class_146687ed0 { union { struct class_146687ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687ed0 
#ifdef __cplusplus
struct class_146687ed0 * deleting_dtor(uint32_t a2); uint128_t vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687ed0) == 48, "");

struct class_1463cdcb0;
struct class_146687ed0;
struct s_1402ca950_34;
struct s_140045f20_0;

extern const uint8_t g_1463cdcb0[];

struct class_1463cdcb0 *sub_143132e00(struct s_1405e5d30_1 *a1);
struct class_1463cdcb0 *sub_143132e40(struct s_1405e5d30_1 *a1, void *a2);
void sub_143132f20(struct s_143132f20_0 *a1);

#ifdef __cplusplus
}
#endif
