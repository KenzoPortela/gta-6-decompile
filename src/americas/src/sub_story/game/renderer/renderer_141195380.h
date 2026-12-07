#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141195390_33 s_140090fb0_0
#define s_141195390_32 s_1400682f0_33
#define s_141195390_34 s_14000b5b0_33
#define s_141195390_35 s_140001440_32
#define s_141195390_36 s_140006000_32
#define s_141195390_37 s_14004cb50_0
#define s_141195390_39 s_140417e80_32
#define s_141195390_41 s_14000b5b0_33

#define FD_SLOTS_class_1464caef0 FD_SLOTS_class_146488ca0
struct class_1464caef0_vtbl { FD_SLOTS_class_1464caef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464caef0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464caef0 FD_FIELDS_class_146488ca0
struct class_1464caef0 { union { struct class_1464caef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464caef0 
#ifdef __cplusplus
int32_t vf50(void *a2); int32_t vf74(void *a2); int32_t vf75(); int32_t vf78(void *a2); int8_t vf93(); struct class_1464caef0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464caef0 * ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, struct s_140da6a30_33 *a4); struct class_1464caef0 * deleting_dtor(uint32_t a2); uint64_t vf60(); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); void dtor(); void vf162(); void vf61(); void vf63();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464caef0) == 172232, "");
struct s_141195390_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141195390_38) == 404, "");
#define s_141195390_40 class_146628a10

int8_t sub_141195380(uint32_t a1, uint32_t a2);
void sub_141195390(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
